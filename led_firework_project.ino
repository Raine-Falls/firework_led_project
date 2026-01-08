#include <FastLED.h>

#define NUM_LEDS 256
#define DATA_PIN 12

CRGB leds[NUM_LEDS];

//array lists for pattern 1

//array lists for pattern 2
int lightorange2LEDs[] = {55};

//array lists for pattern 3
int lightorange3LEDs[] = {55};
int orange3LEDs [] = {54};


//array lists for pattern 4
int lightorange4LEDs[] = {52, 44, 50, 60};
int orange4LEDs [] = {51};
int brown4LEDs [] = {53};
int purple4LEDs [] = {54, 55};

//array lists for pattern 5
int lightorange5LEDs[] = {35, 43, 45, 49, 53, 59, 61, 67};
int orange5LEDs [] = {51};
int pink5LEDs [] = {44, 50, 52, 60};

//array lists for pattern 6
int lightorange6LEDs[] = {12, 35, 39, 43, 49, 53, 61, 67, 71, 92};
int orange6LEDs [] = {44, 50, 52, 60};
int red6LEDs [] = {17, 21, 45, 59, 81, 85};
int yellow6LEDs [] = {51};
int purple6LEDs [] = {199};

//array lists for pattern 7
int lightorange7LEDs[] = {3, 24, 35, 49, 53, 67, 72, 99};
int orange7LEDs [] = {43, 61};
int purple7LEDs [] = {198, 199};
int red7LEDs [] = {17, 21, 45, 59, 81, 85};
int pink7LEDs [] = {33, 37, 64, 69};
int yellow7LEDs [] = {51};


//array lists for pattern 8
int lightorange8LEDs[] = {28, 48, 54, 76, 123};
int purple8LEDs [] = {198, 199};
int red8LEDs [] = {7, 33, 37, 65, 69, 96, 103};
int blue8LEDs [] = {197};

//array lists for pattern 8
int pink9LEDs[] = {17, 23, 81, 87};
int purple9LEDs [] = {185, 187, 201, 203};
int lightyellow9LEDs [] = {4, 52, 100};
int blue9LEDs [] = {199, 197, 195};
int lightblue9LEDs [] = {180, 182, 212, 214};

int blue10LEDs [] = {154, 194, 197, 234};
int lightblue10LEDs [] = {168, 172, 180, 182, 212, 214, 216, 220, 234};
int purple10LEDs [] = {165, 170, 179, 183, 185, 187, 201, 203, 211, 215, 218, 229};

int blue11LEDs [] = {149, 192, 245};
int lightblue11LEDs [] = {162, 172, 168, 220, 216, 226};
int purple11LEDs [] = {154, 165, 173, 179, 183, 186, 196, 198, 202, 211, 215, 221, 229, 234};

int blue12LEDs [] = {149, 192, 245};
int lightblue12LEDs [] = {162, 168, 172, 216, 220, 226};
int purple12LEDs [] = {154, 173, 186, 196, 198, 202, 221, 234};

int blue13LEDs [] = {149, 245};
int lightblue13LEDs [] = {158, 238};
int purple13LEDs [] = {161, 181, 195, 199, 213, 225};

void setup() {
  delay(1000);
  FastLED.addLeds<WS2811, DATA_PIN, GRB>(leds, NUM_LEDS);
  FastLED.clear();
  FastLED.setBrightness(10);
  delay(500);
}

void setLEDColors(int* LEDs, int numLEDs, CRGB color) {
  for (int i = 0; i < numLEDs; i++) {
    leds[LEDs[i]] = color;
  }
}


void loop() {
  
  // Set pattern one

  // Wait for 1 second
  FastLED.show();
  delay(200);

  // Clear all LEDs
  FastLED.clear();

// Set pattern 2
  setLEDColors(lightorange2LEDs, sizeof(lightorange2LEDs) / sizeof(lightorange2LEDs[0]), CRGB(255, 178, 102));

  // Wait for 1 second
  FastLED.show();
  delay(200);

  // Clear all LEDs
  FastLED.clear();


// Set pattern 3
  setLEDColors(lightorange3LEDs, sizeof(lightorange3LEDs) / sizeof(lightorange3LEDs[0]), CRGB(255, 178, 102));
  setLEDColors(orange3LEDs, sizeof(orange3LEDs) / sizeof(orange3LEDs[0]), CRGB(255, 128, 0));

  // Wait for 1 second
  FastLED.show();
  delay(200);

  // Clear all LEDs
  FastLED.clear();

// Set pattern 4
  setLEDColors(lightorange4LEDs, sizeof(lightorange4LEDs) / sizeof(lightorange4LEDs[0]), CRGB(255, 178, 102));
  setLEDColors(purple4LEDs, sizeof(purple4LEDs) / sizeof(purple4LEDs[0]), CRGB(127, 0, 255));
  setLEDColors(brown4LEDs, sizeof(brown4LEDs) / sizeof(brown4LEDs[0]), CRGB(153, 76, 0));
  setLEDColors(orange4LEDs, sizeof(orange4LEDs) / sizeof(orange4LEDs[0]), CRGB(255, 128, 0));


  // Wait for 1 second
  FastLED.show();
  delay(200);

  // Clear all LEDs
  FastLED.clear();

// Set pattern 5
  setLEDColors(lightorange5LEDs, sizeof(lightorange5LEDs) / sizeof(lightorange5LEDs[0]), CRGB(255, 178, 102));
  setLEDColors(orange5LEDs, sizeof(orange5LEDs) / sizeof(orange5LEDs[0]), CRGB(255, 128, 0));
  setLEDColors(pink5LEDs, sizeof(pink5LEDs) / sizeof(pink5LEDs[0]), CRGB(255, 153, 153));

  // Wait for 1 second
  FastLED.show();
  delay(200);

  // Clear all LEDs
  FastLED.clear();

// Set pattern 6
  setLEDColors(purple6LEDs, sizeof(purple6LEDs) / sizeof(purple6LEDs[0]), CRGB(127, 0, 255));
  setLEDColors(lightorange6LEDs, sizeof(lightorange6LEDs) / sizeof(lightorange6LEDs[0]), CRGB(255, 178, 102));
  setLEDColors(orange6LEDs, sizeof(orange6LEDs) / sizeof(orange6LEDs[0]), CRGB(255, 128, 0));
  setLEDColors(red6LEDs, sizeof(red6LEDs) / sizeof(red6LEDs[0]), CRGB(255, 0, 0));
  setLEDColors(yellow6LEDs, sizeof(yellow6LEDs) / sizeof(yellow6LEDs[0]), CRGB(255, 255, 0));

  // Wait for 1 second
  FastLED.show();
  delay(200);

  // Clear all LEDs
  FastLED.clear();

// Set pattern 7
  setLEDColors(lightorange7LEDs, sizeof(lightorange7LEDs) / sizeof(lightorange7LEDs[0]), CRGB(255, 178, 102));
  setLEDColors(purple7LEDs, sizeof(purple7LEDs) / sizeof(purple7LEDs[0]), CRGB(127, 0, 255));
  setLEDColors(orange7LEDs, sizeof(orange7LEDs) / sizeof(orange7LEDs[0]), CRGB(255, 128, 0));
  setLEDColors(red7LEDs, sizeof(red7LEDs) / sizeof(red7LEDs[0]), CRGB(255, 0, 0));
  setLEDColors(pink7LEDs, sizeof(pink7LEDs) / sizeof(pink7LEDs[0]), CRGB(255, 153, 153));
  setLEDColors(yellow7LEDs, sizeof(yellow7LEDs) / sizeof(yellow7LEDs[0]), CRGB(255, 255, 0));

  // Wait for 1 second
  FastLED.show();
  delay(200);

  // Clear all LEDs
  FastLED.clear();

// Set pattern 8
  setLEDColors(lightorange8LEDs, sizeof(lightorange8LEDs) / sizeof(lightorange8LEDs[0]), CRGB(255, 178, 102));
  setLEDColors(purple8LEDs, sizeof(purple8LEDs) / sizeof(purple8LEDs[0]), CRGB(127, 0, 255));
  setLEDColors(red8LEDs, sizeof(red8LEDs) / sizeof(red8LEDs[0]), CRGB(255, 0, 0));
  setLEDColors(blue8LEDs, sizeof(blue8LEDs) / sizeof(blue8LEDs[0]), CRGB(0, 102, 204));

  // Wait for 1 second
  FastLED.show();
  delay(200);

  // Clear all LEDs
  FastLED.clear();

// Set pattern 9
  setLEDColors(purple9LEDs, sizeof(purple9LEDs) / sizeof(purple9LEDs[0]), CRGB(127, 0, 255));
  setLEDColors(pink9LEDs, sizeof(pink9LEDs) / sizeof(pink9LEDs[0]), CRGB(255, 153, 153));
  setLEDColors(lightyellow9LEDs, sizeof(lightyellow9LEDs) / sizeof(lightyellow9LEDs[0]), CRGB(255, 255, 153));
  setLEDColors(blue9LEDs, sizeof(blue9LEDs) / sizeof(blue9LEDs[0]), CRGB(0, 102, 204));
  setLEDColors(lightblue9LEDs, sizeof(lightblue9LEDs) / sizeof(lightblue9LEDs[0]), CRGB(0, 255, 255));

  // Wait for 1 second
  FastLED.show();
  delay(200);

  // Clear all LEDs
  FastLED.clear();

// Set pattern 10
  setLEDColors(purple10LEDs, sizeof(purple10LEDs) / sizeof(purple10LEDs[0]), CRGB(127, 0, 255));
  setLEDColors(blue10LEDs, sizeof(blue10LEDs) / sizeof(blue10LEDs[0]), CRGB(0, 102, 204));
  setLEDColors(lightblue10LEDs, sizeof(lightblue10LEDs) / sizeof(lightblue10LEDs[0]), CRGB(0, 255, 255));

  // Wait for 1 second
  FastLED.show();
  delay(200);

  // Clear all LEDs
  FastLED.clear();

// Set pattern 11
  setLEDColors(purple11LEDs, sizeof(purple11LEDs) / sizeof(purple11LEDs[0]), CRGB(127, 0, 255));
  setLEDColors(blue11LEDs, sizeof(blue11LEDs) / sizeof(blue11LEDs[0]), CRGB(0, 102, 204));
  setLEDColors(lightblue11LEDs, sizeof(lightblue11LEDs) / sizeof(lightblue11LEDs[0]), CRGB(0, 255, 255));

  // Wait for 1 second
  FastLED.show();
  delay(200);

  // Clear all LEDs
  FastLED.clear();

// Set pattern 12
  setLEDColors(purple12LEDs, sizeof(purple12LEDs) / sizeof(purple12LEDs[0]), CRGB(127, 0, 255));
  setLEDColors(blue12LEDs, sizeof(blue12LEDs) / sizeof(blue12LEDs[0]), CRGB(0, 102, 204));
  setLEDColors(lightblue12LEDs, sizeof(lightblue12LEDs) / sizeof(lightblue12LEDs[0]), CRGB(0, 255, 255));

  // Wait for 1 second
  FastLED.show();
  delay(200);

  // Clear all LEDs
  FastLED.clear();

// Set pattern 13
  setLEDColors(purple13LEDs, sizeof(purple13LEDs) / sizeof(purple13LEDs[0]), CRGB(127, 0, 255));
  setLEDColors(blue13LEDs, sizeof(blue13LEDs) / sizeof(blue13LEDs[0]), CRGB(0, 102, 204));
  setLEDColors(lightblue13LEDs, sizeof(lightblue13LEDs) / sizeof(lightblue13LEDs[0]), CRGB(0, 255, 255));

  // Wait for 1 second
  FastLED.show();
  delay(200);

  // Clear all LEDs
  FastLED.clear();

}