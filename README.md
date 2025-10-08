# Console MineBash para Cartão SD

## O que é o projeto

Console interativo baseado no Raspberry Pi Pico W que fornece um shell completo para gerenciamento de arquivos em cartão SD via interface UART. O projeto integra bibliotecas customizadas para comunicação SPI com cartão SD, sistema de arquivos FAT e interface serial, oferecendo comandos para operações completas de sistema de arquivos.

## Funcionalidades

- Sistema de arquivos FAT32 em cartão SD via SPI
- Interface shell interativa via UART (115200 bps)
- Comandos completos para gerenciamento de arquivos:
  - Listagem de arquivos e diretórios
  - Criação e remoção de pastas
  - Criação e edição de arquivos
  - Visualização de conteúdo de arquivos
  - Formatação do cartão SD
- Biblioteca modular para reutilização
- Abstração completa do hardware SPI e UART

### Demonstração do Sistema

![Resultado do Console MineBash](img/resultado.png)

## Estrutura de arquivos

```
MineBash/
├── CMakeLists.txt           # Configuração principal do projeto
├── main.cpp                 # Ponto de entrada da aplicação
├── pico_sdk_import.cmake    # Importação do Pico SDK
├── README.md                # Documentação do projeto
├── src/                     # Código principal do console
│   ├── mineBash.cpp         # Implementação do shell interativo
│   └── mineBash.h           # Interface do shell
├── CartaoSD/                # Biblioteca para gerenciamento do cartão SD
│   └── src/
│       ├── CartaoSD.cpp     # Classe principal para operações SD
│       ├── CartaoSD.h       # Interface pública da biblioteca
│       ├── ControladorSpiCartao.cpp  # Controle de baixo nível SPI
│       ├── ControladorSpiCartao.h    # Interface do controlador SPI
│       ├── DriverCartaoSd.cpp        # Driver específico do cartão SD
│       ├── DriverCartaoSd.h          # Interface do driver
│       ├── FatFsPort.cpp    # Adaptação do FatFs para o Pico
│       ├── FatFsPort.h      # Interface de portabilidade
│       ├── FatFsTempo.cpp   # Gerenciamento de timestamps
│       └── ff15/            # Biblioteca FatFs versão 0.15
│           ├── documents/   # Documentação do FatFs
│           ├── LICENSE.txt  # Licença do FatFs
│           └── source/      # Código fonte do FatFs
└── PortaSerial/             # Biblioteca para comunicação UART
    └── src/
        ├── PortaSerial.cpp  # Implementação da interface serial
        └── PortaSerial.h    # Interface da porta serial
```

## Conexão com os periféricos

### Cartão SD (SPI0)
- MISO: GP16
- MOSI: GP19  
- SCK: GP18
- CS: GP17

### Interface Serial (UART1)
- TX: GP8
- RX: GP9
- Baud Rate: 115200 bps

### Alimentação
- USB 5V do computador

---
**Desenvolvido por: Georgines Bezerra Pereira © 2025**