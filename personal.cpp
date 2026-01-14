#include <stdio.h>

int main()
{
    int n;
    scanf("%d", &n);
    int triangulo[n][n]; triangulo[0][0] = 1; triangulo [1][0] = 1; triangulo[1][1] = 1;
    if(n == 0){
        printf("1\n");
    }else if(n == 1){
        for(int i = 0; i <= 1; i++){
            for(int j = 0; j <= 1; j++){

                if(i == 0 && j == 1)
                    continue;

                printf("%d ", triangulo [i][j]);
            }
            printf("\n");
        }
    }else{
        for(int i = 0; i <= 1; i++){
            for(int j = 0; j <= 1; j++){

                if(i == 0 && j == 1)
                    continue;

                printf("%d ", triangulo [i][j]);
            }
            printf("\n");
        }
        printf("1 ");
        for(int i = 2; i <= n; i++){
            for(int j = 0; j <= i - 2 ; j++){
                int k;
                if(j == 0){
                    k = 1 + triangulo[i - 1][j];
                    triangulo[i][j] = k;
                }else if(j == i - 2){
                    k = 1 + triangulo[i - 1][j - 1];
                    triangulo[i][j] = k;
                }else{
                    triangulo[i][j] = triangulo[i - 1][j - 1] + triangulo[i - 1][j];
                }
                printf("%d ", triangulo [i][j]);
            }
            printf("1\n1 ");
        }
    }
}