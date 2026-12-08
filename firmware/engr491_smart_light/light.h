// PWM control (plus the relay when USE_RELAY is 1) and the ping pattern (DESIGN.md 5.5, 5.6).
#pragma once

#include <stdint.h>

void lightInit();                 // relay off (if used), PWM attached at duty 0. Call first in setup()
void lightSetDuty(uint8_t duty);  // 0 to 255
void lightSetRelay(bool on);      // no-op when USE_RELAY is 0
void lightRunPingPattern();       // blocking, about 1.5 s
