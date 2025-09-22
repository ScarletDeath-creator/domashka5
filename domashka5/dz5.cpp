#include <iostream>
#include <time.h>
using namespace std;

/*ЗАДАНИЕ 1
В одномерном массиве, заполненном случайными числами,
определить минимальный и максимальный элементы.*/

/*int main() {
    const int n = 10;
    const int a = 10;
    const int b = 20;
    int mass[n];
    int minVal, maxVal;

    srand(time(NULL));

    cout << "Array: ";
    for (int i = 0; i < n; i++) {
        mass[i] = a + rand() % (b - a);
        cout << mass[i] << " ";
    }
    cout << endl;

    minVal = mass[0];
    maxVal = mass[0];
    for (int i = 1; i < n; i++) {
        if (mass[i] > maxVal) maxVal = mass[i];
        if (mass[i] < minVal) minVal = mass[i];
    }

    cout << "Min element: " << minVal << endl;
    cout << "Max element: " << maxVal << endl;
}*/


/*ЗАДАНИЕ 2
В одномерном массиве, заполненном случайными числами
в заданном пользователем диапазоне, найти сумму элементов,
значения которых меньше указанного пользователем.*/

/*int main() {
    const int n = 10;
    int mass[n];
    int a, b, level;
    int sum = 0;

    cout << "Enter the start of the range: ";
    cin >> a;
    cout << "Enter the end of the range: ";
    cin >> b;
    cout << "Enter the level val: ";
    cin >> level;

    srand(time(NULL));

    cout << "Array: ";
    for (int i = 0; i < n; i++) {
        mass[i] = a + rand() % (b - a);
        cout << mass[i] << " ";
    }
    cout << endl;

    for (int i = 0; i < n; i++) {
        if (mass[i] < level) {
            sum += mass[i];
        }
    }

    cout << "Sum of elements less than " << level << ": " << sum << endl;
}*/


/*ЗАДАНИЕ 3
Пользователь вводит прибыль фирмы за год (12 месяцев).
Затем пользователь вводит диапазон (например, 3 и 6 — поиск
между 3-м и 6-м месяцем). Необходимо определить месяц,
в котором прибыль была максимальна и месяц, в котором
прибыль была минимальна с учетом выбранного диапазона.*/

/*int main() {
    const int n = 12;
    int profit[n];
    int start, end;
    int minMnth, maxMnth;

    for (int i = 0; i < n; i++) {
        cout << "Enter profit for mnth " << i + 1 << ": ";
        cin >> profit[i];
    }

    cout << "Enter the start mnth: ";
    cin >> start;
    cout << "Enter the end mnth: ";
    cin >> end;

    start--;
    end--;

    minMonth = start;
    maxMonth = start;

    for (int i = start; i <= end; i++) {
        if (profit[i] > profit[maxMnth]) {
            maxMnth = i;
        }
        if (profit[i] < profit[minMnth]) {
            minMnth = i;
        }
    }

    cout << "Mnth with min profit: " << minMnth + 1 << endl;
    cout << "Mnth with max profit: " << maxMnth + 1 << endl;
}*/