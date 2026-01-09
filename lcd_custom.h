
#ifndef LCD_CUSTOM_H
#define LCD_CUSTOM_H

#include <stdint.h>

// IDs CGRAM (0..7)
#define TILE_EMPTY_ID  0
#define TILE_SOLID_ID  1
// (Tu peux en ajouter jusqu?à 7 au total)

void LCD_WriteCGRAMChar(uint8_t id, const uint8_t rows[8]);

// Charge des tuiles par défaut: vide (0) et plein (1)
void LCD_LoadDefaultTiles(void);

#endif
