#include <stdio.h>
#include <locale.h>
#define N 10
int main() {
    setlocale(LC_ALL, "RUS");
    float A[N], B[N];
    float sum = 0, average;
    // Ââîä ìàññèâà
    printf("Ââåäèòå 10 ýëåìåíòîâ ìàññèâà:\n");
    for (int i = 0; i < N; i++) {
        printf("A[%d] = ", i + 1);
        scanf_s("%f", &A[i]);
        B[i] = A[i];
    }
    // Ïðåîáðàçîâàíèå ìàññèâà
    for (int i = 0; i < N; i++) {
        if ((int)B[i] % 2 == 0 && B[i] == (int)B[i]) {
            B[i] = 1;
        }
    }
    // Âûâîä òàáëèöû
    printf("\n");
    printf("---------------------------------------------\n");
    printf("| Èíäåêñ | Èñõîäíîå çíà÷åíèå | Íîâîå çíà÷åíèå |\n");
    printf("---------------------------------------------\n");
    for (int i = 0; i < N; i++) {
        printf("| %6d | %17.2f | %14.2f |\n",
            i + 1, A[i], B[i]);
    }
    printf("---------------------------------------------\n");
    // Âû÷èñëåíèå ñðåäíåãî àðèôìåòè÷åñêîãî
    for (int i = 0; i < N; i++) {
        sum += B[i];
    }
    average = sum / N;
    printf("\nÑðåäíåå àðèôìåòè÷åñêîå ïðåîáðàçîâàííîãî ìàññèâà: %.2f\n",
        average);
    return 0;
}
