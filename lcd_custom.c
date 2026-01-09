#include "lcd_custom.h"
#include "lcd.h"  
  

void LCD_WriteCGRAMChar(uint8_t id, const uint8_t rows[8])
{
    // Base CGRAM 0x40, chaque glyphe = 8 lignes
    LCD_SendCommand(0x40 | ((id & 0x07) << 3), LCD_F_INSTR);
    for (int i = 0; i < 8; i++) {
        LCD_SendData(rows[i] & 0x1F); // 5 bits utiles
    }
}

void LCD_LoadDefaultTiles(void)
{
    // Tuile vide (tout éteint)
    static const uint8_t TILE_EMPTY[8] =
        {0b00000,0b00000,0b00000,0b00000,0b00000,0b00000,0b00000,0b00000};
    LCD_WriteCGRAMChar(TILE_EMPTY_ID, TILE_EMPTY);

    // Tuile pleine (5×8 allumés) ? bloc ?bien noir?
    static const uint8_t TILE_SOLID[8] =
        {0b11111,0b11111,0b11111,0b11111,0b11111,0b11111,0b11111,0b11111};
    LCD_WriteCGRAMChar(TILE_SOLID_ID, TILE_SOLID);

    // Exemple d?extensions possibles (non utilisées ici):
    // haut seulement, bas seulement, contour? (à charger sur IDs 2..7)
}
