
#include <stdio.h>
#include <string.h>

int main(void) {
    char cadena[100];
    int i, n, b = 0;

    printf("Introduce una frase o palabra: ");
    fgets(cadena, 100, stdin);

    n = strlen(cadena);

    if (cadena[n-1] == '\n')
        cadena[n-1] = '\0';

    n = strlen(cadena);

    for(i = 0; i < n/2; i++) {
        if(cadena[i] != cadena[n-1-i]) {
            b= 1;
            break;
        }
    }

    if(b == 0)
        printf("Es palindromo");
    else
        printf("No es palindromo");

    return 0;
}
