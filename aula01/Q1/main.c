#include <stdio.h>
#include <math.h>

int main() {
    float A, B, C;
    float delta, raizDelta;
    float X1, X2;

    printf("Coeficiente A: ");
    scanf("%f", &A);

    if (A == 0) {
        printf("Nao e uma Equacao do 2o Grau.\n");
    } else {
       printf("Coeficiente B: ");
    	 scanf("%f", &B);

    	  printf("Coeficiente C: ");
    	  scanf("%f", &C);

        delta = B * B - 4 * A * C;

        printf("Valor de Delta: %.2f\n", delta);

        if (delta < 0) {
            printf("Nao tem raizes no conjunto dos numeros reais.\n");
        } else if (delta == 0) {
            X1 = -B / (2 * A);
            printf("Raiz X1 = X2 = %.2f\n", X1);
        } else {
            raizDelta = sqrt(delta);

            printf("Valor da Raiz de Delta: %.2f\n", raizDelta);

            X1 = (-B + raizDelta) / (2 * A);
            X2 = (-B - raizDelta) / (2 * A);

            printf("Raiz X1 = %.2f\n", X1);
            printf("Raiz X2 = %.2f\n", X2);
        }
    }

    return 0;
}
