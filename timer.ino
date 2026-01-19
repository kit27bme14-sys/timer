
const int ledPin = 13;
const int onButtonPin = 2; // Interrupt 0
const int offButtonPin = 3; // Interrupt 1

volatile bool requestTurnOn = false;
volatile bool requestTurnOff = false;

void setup() {
pinMode(ledPin, OUTPUT);

pinMode(onButtonPin, INPUT_PULLUP);
pinMode(offButtonPin, INPUT_PULLUP);

attachInterrupt(digitalPinToInterrupt(onButtonPin), handleOnButton, FALLING);
attachInterrupt(digitalPinToInterrupt(offButtonPin), handleOffButton, FALLING);
}

void loop() {
if (requestTurnOn) {
requestTurnOn = false;
delay(500);
digitalWrite(ledPin, HIGH);
}

if (requestTurnOff) {
requestTurnOff = false;
delay(500);

digitalWrite(ledPin, LOW);
}
}

void handleOnButton() {
requestTurnOn = true;
}

void handleOffButton() {
requestTurnOff = true;


