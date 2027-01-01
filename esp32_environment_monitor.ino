const int SENSOR_PIN = 34;
const float ADC_MAX = 4095.0;
const float REFERENCE_VOLTAGE = 3.3;
const float CHECK_THRESHOLD = 2.5;

void setup() {
  Serial.begin(115200);
  analogReadResolution(12);
}

void loop() {
  int raw = analogRead(SENSOR_PIN);
  float voltage = (raw / ADC_MAX) * REFERENCE_VOLTAGE;
  const char* status = voltage >= CHECK_THRESHOLD ? "CHECK" : "OK";

  Serial.print("raw=");
  Serial.print(raw);
  Serial.print(" voltage=");
  Serial.print(voltage, 2);
  Serial.print("V status=");
  Serial.println(status);

  delay(1000);
}
