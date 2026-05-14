#include "CS43L22_Beep.h"

#define CS43L22_I2C_ADDRESS     0x94
#define I2C_TIMEOUT             10

void CS43L22_Init(void)
{
    HAL_GPIO_WritePin(GPIOD, GPIO_PIN_4, GPIO_PIN_SET);

    uint8_t TxBuffer[2];

    TxBuffer[0] = 0x0D; TxBuffer[1] = 0x01;
    HAL_I2C_Master_Transmit(&hi2c1, CS43L22_I2C_ADDRESS, (uint8_t*)&TxBuffer, 2, I2C_TIMEOUT);

    TxBuffer[0] = 0x00; TxBuffer[1] = 0x99;
    HAL_I2C_Master_Transmit(&hi2c1, CS43L22_I2C_ADDRESS, (uint8_t*)&TxBuffer, 2, I2C_TIMEOUT);

    TxBuffer[0] = 0x47; TxBuffer[1] = 0x80;
    HAL_I2C_Master_Transmit(&hi2c1, CS43L22_I2C_ADDRESS, (uint8_t*)&TxBuffer, 2, I2C_TIMEOUT);

    TxBuffer[0] = 0x32; TxBuffer[1] = 0xFF;
    HAL_I2C_Master_Transmit(&hi2c1, CS43L22_I2C_ADDRESS, (uint8_t*)&TxBuffer, 2, I2C_TIMEOUT);

    TxBuffer[0] = 0x32; TxBuffer[1] = 0x7F;
    HAL_I2C_Master_Transmit(&hi2c1, CS43L22_I2C_ADDRESS, (uint8_t*)&TxBuffer, 2, I2C_TIMEOUT);

    TxBuffer[0] = 0x00; TxBuffer[1] = 0x00;
    HAL_I2C_Master_Transmit(&hi2c1, CS43L22_I2C_ADDRESS, (uint8_t*)&TxBuffer, 2, I2C_TIMEOUT);

    TxBuffer[0] = 0x04; TxBuffer[1] = 0xAF;
    HAL_I2C_Master_Transmit(&hi2c1, CS43L22_I2C_ADDRESS, (uint8_t*)&TxBuffer, 2, I2C_TIMEOUT);

    TxBuffer[0] = 0x0D; TxBuffer[1] = 0x70;
    HAL_I2C_Master_Transmit(&hi2c1, CS43L22_I2C_ADDRESS, (uint8_t*)&TxBuffer, 2, I2C_TIMEOUT);

    TxBuffer[0] = 0x05; TxBuffer[1] = 0x81;
    HAL_I2C_Master_Transmit(&hi2c1, CS43L22_I2C_ADDRESS, (uint8_t*)&TxBuffer, 2, I2C_TIMEOUT);

    TxBuffer[0] = 0x06; TxBuffer[1] = 0x07;
    HAL_I2C_Master_Transmit(&hi2c1, CS43L22_I2C_ADDRESS, (uint8_t*)&TxBuffer, 2, I2C_TIMEOUT);

    TxBuffer[0] = 0x0A; TxBuffer[1] = 0x00;
    HAL_I2C_Master_Transmit(&hi2c1, CS43L22_I2C_ADDRESS, (uint8_t*)&TxBuffer, 2, I2C_TIMEOUT);

    TxBuffer[0] = 0x27; TxBuffer[1] = 0x00;
    HAL_I2C_Master_Transmit(&hi2c1, CS43L22_I2C_ADDRESS, (uint8_t*)&TxBuffer, 2, I2C_TIMEOUT);

    TxBuffer[0] = 0x1A; TxBuffer[1] = 0x0A;
    HAL_I2C_Master_Transmit(&hi2c1, CS43L22_I2C_ADDRESS, (uint8_t*)&TxBuffer, 2, I2C_TIMEOUT);

    TxBuffer[0] = 0x1B; TxBuffer[1] = 0x0A;
    HAL_I2C_Master_Transmit(&hi2c1, CS43L22_I2C_ADDRESS, (uint8_t*)&TxBuffer, 2, I2C_TIMEOUT);

    TxBuffer[0] = 0x1F; TxBuffer[1] = 0x0F;
    HAL_I2C_Master_Transmit(&hi2c1, CS43L22_I2C_ADDRESS, (uint8_t*)&TxBuffer, 2, I2C_TIMEOUT);

    TxBuffer[0] = 0x02; TxBuffer[1] = 0x9E;
    HAL_I2C_Master_Transmit(&hi2c1, CS43L22_I2C_ADDRESS, (uint8_t*)&TxBuffer, 2, I2C_TIMEOUT);
}

void CS43L22_Beep(soundToneType pitch, uint32_t duration_ms)
{
    uint8_t TxBuffer[2];

    TxBuffer[0] = 0x1D; TxBuffer[1] = 0x00;
    HAL_I2C_Master_Transmit(&hi2c1, CS43L22_I2C_ADDRESS, (uint8_t*)&TxBuffer, 2, I2C_TIMEOUT);

    TxBuffer[0] = 0x1C;
    switch (pitch)
    {
        case C4: TxBuffer[1] = 0x00; break;
        case C5: TxBuffer[1] = 0x10; break;
        case D5: TxBuffer[1] = 0x20; break;
        case E5: TxBuffer[1] = 0x30; break;
        case F5: TxBuffer[1] = 0x40; break;
        case G5: TxBuffer[1] = 0x50; break;
        case A5: TxBuffer[1] = 0x60; break;
        case B5: TxBuffer[1] = 0x70; break;
        case C6: TxBuffer[1] = 0x80; break;
        case D6: TxBuffer[1] = 0x90; break;
        case E6: TxBuffer[1] = 0xA0; break;
        case F6: TxBuffer[1] = 0xB0; break;
        case G6: TxBuffer[1] = 0xC0; break;
        case A6: TxBuffer[1] = 0xD0; break;
        case B6: TxBuffer[1] = 0xE0; break;
        case C7: TxBuffer[1] = 0xF0; break;
        default: TxBuffer[1] = 0x00; break;
    }
    HAL_I2C_Master_Transmit(&hi2c1, CS43L22_I2C_ADDRESS, (uint8_t*)&TxBuffer, 2, I2C_TIMEOUT);

    TxBuffer[0] = 0x1E; TxBuffer[1] = 0xC0;
    HAL_I2C_Master_Transmit(&hi2c1, CS43L22_I2C_ADDRESS, (uint8_t*)&TxBuffer, 2, I2C_TIMEOUT);

    HAL_Delay(duration_ms);

    TxBuffer[0] = 0x1E; TxBuffer[1] = 0x00;
    HAL_I2C_Master_Transmit(&hi2c1, CS43L22_I2C_ADDRESS, (uint8_t*)&TxBuffer, 2, I2C_TIMEOUT);
}
