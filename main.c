
#include <stdio.h>
#include <math.h>

int jeArmstrong(int broj)
{
    int original = broj;
    int suma = 0, cifra, brojCifara = 0;
    int temp = broj;

    if (broj == 0)
        brojCifara = 1;
    else
    {
        while (temp != 0)
        {
            brojCifara++;
            temp /= 10;
        }
    }

    temp = broj;

    if (broj == 0)
        suma = 0;
    else
    {
        while (temp != 0)
        {
            cifra = temp % 10;
            suma += pow(cifra, brojCifara);
            temp /= 10;
        }
    }

    if (suma == original)
        return 1;
    else
        return 0;
}

void prikazCifara(int broj)
{
    int temp = broj;
    int brojCifara = 0, cifra;
    int suma = 0;

    if (broj == 0)
        brojCifara = 1;
    else
    {
        while (temp != 0)
        {
            brojCifara++;
            temp /= 10;
        }
    }

    temp = broj;

    printf("Broj cifara: %d\n", brojCifara);
    printf("Cifre i njihovi stepeni:\n");

    if (broj == 0)
    {
        printf("0^1 = 0\n");
        printf("Zbir = 0\n");
        return;
    }

    while (temp != 0)
    {
        cifra = temp % 10;
        printf("%d^%d = %.0f\n", cifra, brojCifara, pow(cifra, brojCifara));
        suma += pow(cifra, brojCifara);
        temp /= 10;
    }

    printf("Zbir = %d\n", suma);
}

int main()
{
    int opcija, broj, a, b, i;

    do
    {
        printf("\n******** ARMSTRONGOV BROJ ********\n");
        printf("1. Provjeri da li je broj Armstrongov\n");
        printf("2. Prikazi sve Armstrongove brojeve u opsegu\n");
        printf("3. Prikazi cifre i njihove stepene\n");
        printf("0. Izlaz\n");
        printf("Unesite opciju: ");
        scanf("%d", &opcija);

        if (opcija == 1)
        {
            printf("Unesite broj: ");
            scanf("%d", &broj);

            if (jeArmstrong(broj))
                printf("Broj JE Armstrongov\n");
            else
                printf("Broj NIJE Armstrongov\n");
        }
        else if (opcija == 2)
        {
            printf("Unesite pocetak opsega: ");
            scanf("%d", &a);
            printf("Unesite kraj opsega: ");
            scanf("%d", &b);

            printf("Armstrongovi brojevi su:\n");
            for (i = a; i <= b; i++)
            {
                if (jeArmstrong(i))
                    printf("%d ", i);
            }
            printf("\n");
        }
        else if (opcija == 3)
        {
            printf("Unesite broj: ");
            scanf("%d", &broj);
            prikazCifara(broj);
        }
        else if (opcija != 0)
        {
            printf("Nepoznata opcija. Pokusajte ponovo.\n");
        }

    } while (opcija != 0);

    return 0;
}
