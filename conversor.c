#include <stdio.h>

// Declaración de funciones
double cm_a_pulgadas(double cm);
double pulgadas_a_cm(double pulgadas);
double km_a_millas(double km);
double millas_a_km(double millas);
double celsius_a_fahrenheit(double celsius);
double fahrenheit_a_celsius(double fahrenheit);

int main() {
    int opcion;
    double valor, resultado;

    printf("Conversor de unidades\n");
    printf("1. Centímetros a pulgadas\n");
    printf("2. Pulgadas a centímetros\n");
    printf("3. Kilómetros a millas\n");
    printf("4. Millas a kilómetros\n");
    printf("5. Celsius a Fahrenheit\n");
    printf("6. Fahrenheit a Celsius\n");
    printf("Seleccione una opción: ");
    scanf("%d", &opcion);

    printf("Ingrese el valor: ");
    scanf("%lf", &valor);