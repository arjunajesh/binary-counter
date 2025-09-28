const int numLeds = 5;
const int startingPin = 12;
bool ledArray[numLeds];

void setup() {
  for (int i = 0; i < numLeds; i++) {
    ledArray[i] = false;
    pinMode(startingPin - i, OUTPUT);
  }
}

void numToBoolArray(int num) {
  int mask = 1;
  for (int i = 0; i < numLeds; i++) {
    if ((num & mask) == mask) {
      ledArray[i] = true;
    } else {
      ledArray[i] = false;
    }
    mask <<= 1;
  }
}

void loop() {
  for (int i = 0; i < (1 << numLeds); i++) {
    numToBoolArray(i);
    for (int j = 0; j < numLeds; j++) {
      if (ledArray[j]) {
        digitalWrite(startingPin - numLeds + j + 1, HIGH);
      }
    }
    delay(1000);
    for (int j = 0; j < numLeds; j++) {
      digitalWrite(startingPin - numLeds + j + 1, LOW);
    }
  }
}