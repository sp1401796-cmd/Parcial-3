
#include <stdio.h>
#include <ctype.h>

int main(void) {
    char palabra[100];

    printf("Ingresa una palabra en minusculas ");
    scanf("%s", palabra);

    for(int i = 0; palabra[i] != '\0'; i++) {
        palabra[i] = toupper(palabra[i]);
    }

    printf("En mayusculas: %s", palabra);

    return 0;
}
