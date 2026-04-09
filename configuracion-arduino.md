# Configuración Arduino IDE — ESP32-S3 N16R8

## 1. Añadir la placa ESP32 al Arduino IDE

1. Abre Arduino IDE 2.x
2. Ve a **File → Preferences** (o `Ctrl+,`)
3. En el campo **"Additional boards manager URLs"** añade:
   ```
   https://raw.githubusercontent.com/espressif/arduino-esp32/gh-pages/package_esp32_index.json
   ```
4. Haz clic en **OK**
5. Ve a **Tools → Board → Boards Manager**
6. Busca `esp32`
7. Instala **"esp32 by Espressif Systems"** — versión `3.3.7`
8. Espera a que termine la instalación

---

## 2. Seleccionar la placa

**Tools → Board → esp32 → ESP32S3 Dev Module**

---

## 3. Configuración de Tools (obligatoria)

| Opción | Valor |
|--------|-------|
| Board | `ESP32S3 Dev Module` |
| USB Mode | `USB-OTG (TinyUSB)` ⚠️ crítico para HID |
| USB CDC On Boot | `Enabled` |
| Upload Mode | `UART0 / Hardware CDC` |
| PSRAM | `OPI PSRAM` ⚠️ obligatorio para N16R8 |
| Flash Size | `16MB (128Mb)` |
| Partition Scheme | `16M Flash (3MB APP/9.9MB FATFS)` |
| CPU Frequency | `240MHz (WiFi)` |
| Flash Mode | `QIO 80MHz` |

---

## 4. Subir el sketch (modo bootloader)

Como USB Mode es USB-OTG, el puerto serie desaparece cuando el sketch está corriendo. Para subir:

1. Mantén presionado el botón **BOOT**
2. Presiona y suelta **RESET**
3. Suelta **BOOT**
4. Selecciona el puerto COM que aparece en **Tools → Port**
5. Sube el sketch desde Arduino IDE
6. Cuando termine, presiona **RESET** para ejecutar el programa

---

## 5. Puerto USB correcto

El ESP32-S3 tiene dos conectores USB en la mayoría de placas:

- **USB / OTG** → usar este para HID (teclado, gamepad)
- **UART / COM** → solo para subir código sin bootloader

Para este proyecto (Guitar Hero), conectar el cable al puerto **USB/OTG**.
