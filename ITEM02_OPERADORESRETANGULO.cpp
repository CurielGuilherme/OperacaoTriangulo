//Lista de Exercícios Sequencial - item 2
#include <stdio.h>
#include <locale.h>

main(){
	//definindo a localidade do programa para permitir caracteres especiais e localização brasileira
	setlocale(LC_ALL, "Portuguese_Brazil"); 
	//definindo variáveis
	float base, altura, perimetro = 0, area = 0;
	//comandos de Input
	printf("\n Digite o valor da base do retângulo:");
	scanf("%f", & base);
	printf("\n Digite o valor da altura do retângulo:");
	scanf("%f", & altura);
	//operadores
	perimetro = 2 * (base + altura);
	area = base * altura;
	//comandos de Output
	printf("\n O perímetro do retângulo é: %5.2f", perimetro);
	printf("\n A área do retângulo é: %5.2f", area);
}
