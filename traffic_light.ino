const int red=13;
const int yellow=8;
const int green=4;
const int dt=2000;
const int odt=5000;
const int button=2;

void setup() {
  // put your setup code here, to run once:
  pinMode(red,OUTPUT);
  pinMode(yellow,OUTPUT);
  pinMode(green,OUTPUT);
  pinMode(button, INPUT_PULLUP);
}

void loop() {
  // put your main code here, to run repeatedly:
  digitalWrite(green, HIGH);

  if (digitalRead(button) == LOW) {
  delay(odt);
  digitalWrite(green, LOW);

  digitalWrite(yellow, HIGH);
  delay(dt);
  digitalWrite(yellow, LOW);

    digitalWrite(red, HIGH);
  delay(odt);

  digitalWrite(yellow, HIGH);
  delay(dt);
  digitalWrite(red, LOW);
  digitalWrite(yellow, LOW);
  }
}
