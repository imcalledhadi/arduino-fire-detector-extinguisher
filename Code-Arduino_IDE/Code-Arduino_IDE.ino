// Pin definitions for the 5 IR sensors
const int irSensorPins[5] = {A3, A4, A5, A6, A7};

void setup() {
  Serial.begin(38400); // Start serial communication
  // Set sensor pins as input
  for (int i = 0; i < 5; i++) {
    pinMode(irSensorPins[i], INPUT);
  }
}

void loop() {
  Serial.print("IR Sensor Values: ");
  
  // Read and print each sensor value
  for (int i = 0; i < 5; i++) {
    int sensorValue = digitalRead(irSensorPins[i]);
    Serial.print(sensorValue);
    Serial.print(" ");
  }
  
  Serial.println(); // New line after all sensor values
  delay(200);       // Slight delay for readability
}
