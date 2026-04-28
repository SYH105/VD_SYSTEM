#ifndef UI_H
#define UI_H

#include "stm32f4xx_hal.h"

void UI_DrawMainMenu(uint8_t selected);
void UI_DrawMeasureSlots(uint8_t selected, uint8_t *slot_used);
void UI_DrawSaveSlots(uint8_t selected, uint8_t *slot_used);
void UI_DrawLoadSlots(uint8_t selected, uint8_t *slot_used);
void UI_DrawDeletePopup(uint8_t slot);
void UI_DrawSettingsMenu(uint8_t selected);
void UI_DrawLegend(void);
#endif
