#include <stdio.h>


int main() {
    float temp;
    int opcion, estabilidad = 0;

    printf("--- PROTOCOLO DE INGENIERIA: CONTROL DE NUCLEO ---\n");

    // Ciclo FOR: Lectura secuencial de los 3 sensores principales
    for(int i = 1; i <= 3; i++) {
        printf("Lectura sensor %d - Ingrese Temperatura: ", i);
        scanf("%f", &temp);

        // Estructura IF: Verificación de seguridad
        if(temp > 100) {
            printf(">> ADVERTENCIA: Sobrecalentamiento detectado por la ingeniera/o!\n");
        } else {
            printf(">> Temperatura dentro de rangos normales.\n");
        }
    }

    // Estructura SWITCH: Menú interactivo de opciones
    printf("\nSELECCIONE ACCION DE ESTABILIZACION:\n");
    printf("1. Inyectar Nitrógeno Líquido (Protocolo Alfa)\n");
    printf("2. Abrir Válvulas de Escape (Protocolo Beta)\n");
    printf("Ingrese opción: ");
    scanf("%d", &opcion);

        switch(opcion) {
        case 1:
            printf("Acción: Nitrógeno inyectado. Estabilidad incrementada al 50%%.\n");
            estabilidad += 50;
            break;
        case 2:
            printf("Acción: Presión liberada. Estabilidad incrementada al 30%%.\n");
            estabilidad += 30;
            break;
        default:
            printf("Error: Opción no reconocida. ¡El sistema entra en colapso!\n");
    }

    printf("\nESTADO FINAL: El núcleo está al %d%% de estabilidad.\n", estabilidad);
    return 0;
