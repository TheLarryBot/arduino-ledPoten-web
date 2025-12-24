int led = 9;

void setup() {
  Serial.begin(9600);
  pinMode(led, OUTPUT);
}

void loop() {
  if (Serial.available()) {
    int brillo = Serial.parseInt();
    brillo = constrain(brillo, 0, 255);
    analogWrite(led, brillo);
  }
}
