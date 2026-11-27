#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <locale.h>

#define N 100

// Ôóíêöèÿ èç çàäàíèÿ 8
double F(double x)
{
    return x * x * x + 3 * x * x - 3;
}

int main()
{
    setlocale(LC_ALL, "Russian");

    double A[N];
    double sum_positive = 0;
    double sum_negative = 0;
    double average = 0;

    int count_positive = 0;
    int count_negative = 0;

    srand((unsigned int)time(NULL));

    // Ãåíåðàöèÿ ìàññèâà èç 100 ýëåìåíòîâ
    for (int i = 0; i < N; i++)
    {
        double x = 2.0 + (double)rand() / RAND_MAX * 2.0;

        A[i] = F(x);

        if (A[i] > 0)
        {
            sum_positive += A[i];
            count_positive++;
        }
        else if (A[i] < 0)
        {
            sum_negative += A[i];
            count_negative++;
        }
    }

    // Âû÷èñëåíèå ñðåäíåãî ïîëîæèòåëüíûõ ýëåìåíòîâ
    if (count_positive > 0)
    {
        average = sum_positive / count_positive;
    }

    // Âûâîä ìàññèâà
    printf("Ìàññèâ A:\n");

    for (int i = 0; i < N; i++)
    {
        printf("%.2f ", A[i]);

        if ((i + 1) % 5 == 0)
        {
            printf("\n");
        }
    }

    // Âûâîä ðåçóëüòàòîâ
    printf("\nÐåçóëüòàòû:\n");

    printf("Ñóììà ïîëîæèòåëüíûõ ýëåìåíòîâ: %.2f\n",
        sum_positive);

    printf("Ñóììà îòðèöàòåëüíûõ ýëåìåíòîâ: %.2f\n",
        sum_negative);

    printf("Êîëè÷åñòâî ïîëîæèòåëüíûõ ýëåìåíòîâ: %d\n",
        count_positive);

    printf("Êîëè÷åñòâî îòðèöàòåëüíûõ ýëåìåíòîâ: %d\n",
        count_negative);

    if (count_positive > 0)
    {
        printf("Ñðåäíåå çíà÷åíèå ïîëîæèòåëüíûõ ýëåìåíòîâ: %.2f\n",
            average);
    }
    else
    {
        printf("Ïîëîæèòåëüíûõ ýëåìåíòîâ íåò.\n");
    }

    return 0;
}
