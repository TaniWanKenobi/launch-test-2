// Launch test 2: blink an LED on pin 13 and report over serial
int count = 0; // blinks so far

void setup() {
  Serial.begin(9600);
  pinMode(13, OUTPUT);
  Serial.println("Launch test 2 started");
  }

  void loop() {
  digitalWrite(13, HIGH);
  delay(500);
  digitalWrite(13, LOW);
  delay(500); // half a second off
  count++; // one more blink done
  Serial.print("blinks: ");
  Serial.println(count);
  }