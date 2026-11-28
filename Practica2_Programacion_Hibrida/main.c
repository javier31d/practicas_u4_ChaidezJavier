#include <stdio.h>

/*llamado del procedimiento de ensamblador*/

int _stdcall Sumar(int valor1, int valor2);

int main(void) {
	int valor1 = 40;
	int valor2 = 20;

	int resultado = Sumar(valor1, valor2);

	printf("Resultado: %d\n", resultado);
	return 0;
}