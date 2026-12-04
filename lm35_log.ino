const int sensorPin = A0;
 
unsigned long prev = 0;
const unsigned long interval = 1000;    // раз в секунду
 
void setup() {
  Serial.begin(9600);
}
 
void loop() {
  unsigned long now = millis();
  if (now - prev >= interval) {
    prev = now;
    int raw = analogRead(sensorPin);
    float volts = raw * 5.0 / 1023.0;
    float tempC = volts * 100.0;        // 10 мВ на градус = 100 градусов на вольт
    Serial.print(F("T = "));
    Serial.print(tempC, 1);
    Serial.println(F(" C"));
  }
}
