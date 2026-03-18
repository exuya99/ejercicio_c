#include <stdio.h>
#include <ctype.h>
int menuInicial() {
    printf("╔══════════════════════════════════╗\n");
    printf("║  Seleccione moneda (1-4)         ║\n");
    printf("║  1. Quetzales (Q)                ║\n");
    printf("║  2. Dólares   ($)                ║\n");
    printf("║  3. Euros     (€)                ║\n");
    printf("║  4. Salir                        ║\n");
    printf("╚══════════════════════════════════╝\n");
    return 0;
}
int menuValidar() {
    printf("╔══════════════════════════════════╗\n");
    printf("║  Seleccione opcion válida (1-4)  ║\n");
    printf("║  1. Quetzales (Q)                ║\n");
    printf("║  2. Dólares   ($)                ║\n");
    printf("║  3. Euros     (€)                ║\n");
    printf("║  4. Salir                        ║\n");
    printf("╚══════════════════════════════════╝\n");
    return 0;
}
// Símbolos € '\' ╣ ║ ╗ ╝ ╚ ╔ ╩ ╦ ╠ ═ ╬ 
int main() {
    char repetir[] = "no";
    int moneda_origen;
    int moneda_final;
    float cantidad;
    float conversion;
    menuInicial();
    scanf ("%d", &moneda_origen);
        while (moneda_origen < 1 || moneda_origen > 3){
            
            menuValidar();
            scanf ("%d", &moneda_origen);
        }
        if (repetir == "si") {
            menuInicial();
            scanf ("%d", &moneda_origen);
        }
        printf ("Ingrese la cantidad a convertir.\n");
        scanf ("%f", &cantidad);
        menuInicial();
        scanf ("%d", &moneda_final);
        while ((moneda_final < 1 || moneda_final > 3) || moneda_final == moneda_origen) {
            menuValidar();
            scanf ("%d", &moneda_final);
        }
        if (moneda_origen == 1 && moneda_final == 2){
            conversion = cantidad / 7.66;
            printf ("La conversión de Q%f a Dólares ($) es: $%f", cantidad, conversion);
        }else if (moneda_origen == 1 && moneda_final == 3) {
            conversion = cantidad / 8.79;
            printf ("La conversión de Q%f a Euros (€) es: €%f", cantidad, conversion);
        }else if (moneda_origen  == 2 && moneda_final == 1) {
            conversion = cantidad * 7.66;
            printf ("La conversión de $%f a Quetzales (Q) es: Q%f", cantidad, conversion);
        }else if (moneda_origen == 2 && moneda_final == 3) {
            conversion = cantidad / 1.14;
            printf ("La conversión de $%f a Euros (€) es: €%f", cantidad, conversion);
        }else if (moneda_origen == 3 && moneda_final == 1) {
            conversion = cantidad * 8.79;
            printf ("La conversión de €%f a Quetzales (Q) es: Q%f", cantidad, conversion);
        }else if (moneda_origen == 3 && moneda_final == 2) {
            conversion = cantidad * 1.14;
            printf ("La conversión de €%f a Dólares ($) es: $%f", cantidad, conversion);
        } 
}