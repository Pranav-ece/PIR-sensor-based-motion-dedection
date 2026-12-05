
int val;

void setup() {
  pinMode(2, INPUT);  // Sensor output connected to pin 2
  Serial.begin(9600); // Initialize serial communication
}

void loop() {
  val = digitalRead(2);

  if (val == HIGH) {
    Serial.println("Motion detected!");
  }
  else {
    Serial.println("No motion");
  }
}
