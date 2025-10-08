#include <stdint.h>

#include "CartaoSD.h"
#include "mineBash.h"
#include "PortaSerial.h"

#define SPI_CARTAO spi0
#define PINO_SPI_MISO_CARTAO 16u;
#define PINO_SPI_MOSI_CARTAO 19u
#define PINO_SPI_SCK_CARTAO 18u
#define PINO_SPI_CS_CARTAO 17u

#define INTERFACE_UART uart1
#define TAXA_BPS_UART 115200u
#define PINO_UART_TX 8u
#define PINO_UART_RX 9u

int main()
{
    CartaoSD cartao(SPI_CARTAO, PINO_SPI_MISO_CARTAO, PINO_SPI_MOSI_CARTAO, PINO_SPI_SCK_CARTAO, PINO_SPI_CS_CARTAO);
    PortaSerial porta_serial(INTERFACE_UART, TAXA_BPS_UART, PINO_UART_TX, PINO_UART_RX);
    porta_serial.iniciar();

    MineBash console;
    console.registrarPortaSerial(porta_serial);
    console.registrarCartao(cartao);
    console.iniciar();

    while (true)
    {
        console.processar();
    }

    return 0;
}
