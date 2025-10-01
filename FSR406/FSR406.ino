const int fsrPin = A0;     // FSR connected to analog pin A0
int fsrReading;            // Raw analog reading (0–1023)

void setup() {
  Serial.begin(9600);
}

void loop() {
  fsrReading = analogRead(fsrPin);

  Serial.print("FSR Reading: ");
  Serial.println(fsrReading);

  if (fsrReading < 150) {
    Serial.println("📄 Low Paper - Please Refill Soon");
  } 
  else if (fsrReading >= 150 && fsrReading < 600) {
    Serial.println("📄 Medium Paper - Enough Papers");
  } 
  else if (fsrReading >= 600) {
    Serial.println("📄 Many Papers - Tray is Full");
  }

  delay(500);
}
