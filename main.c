#include <stdio.h>
#include <math.h>
#include <locale.h>

int main() {
	setlocale(LC_ALL, "Portuguese");
	
	double taxa, aporte_mensal;
    double montante = 0.0;
    double total_investido = 0.0;
    double juros;
    int meses = 48;
    int i;

    printf("Digite a taxa de juros mensal (em %%): ");
    scanf("%lf", &taxa);

    printf("Digite o valor do investimento mensal: ");
    scanf("%lf", &aporte_mensal);

    taxa = taxa / 100;

    for (i = 1; i <= meses; i++) {
        montante = (montante + aporte_mensal) * (1 + taxa);
        total_investido += aporte_mensal;
    }

    juros = montante - total_investido;

    printf("\nTotal investido: R$ %.2lf\n", total_investido);
    printf("Total de juros (rendimento): R$ %.2lf\n", juros);
    printf("Montante final: R$ %.2lf\n", montante);
	
	return 0;
}
