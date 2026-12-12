///
/// @mainpage Template for emCode
///
/// @file
/// @details Template for emCode
///
/// @author <#author#>
///
/// @date <#date#>
/// @version <#version#>
///
/// @copyright <#copyright#>
/// @copyright <#licence#>
///
/// @see ReadMe.md for references
///

///
/// @file template.ino
/// @brief Main sketch
///
//

// SDK
#include "Arduino.h"

// Other libraries
#include "LocalLibrary.h"

///
/// @brief LED pin
///
#if defined(LED_BUILTIN)
#define myLED LED_BUILTIN
#elif defined(RED_LED)
#define myLED RED_LED
#else
#warning Enter LED pin manually
#define myLED 13
#endif // myLED

///
/// @brief Setup
///
void setup(void)
{
    pinMode(myLED, OUTPUT);
    Serial.begin(115200);
    delay(100);
}

/// @brief Loop
///
void loop(void)
{
    Serial.println(millis());
    blink(myLED, 3, 333, false);
    delay(1000);
}
