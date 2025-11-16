#include <iostream>
#include <windows.h>
using namespace std;

void SumProduct(int* arr, int size, int& sum, int& product)
{
    sum = 0;
    product = 1;
    for (size_t i = 0; i < size; i++)
    {
        sum += *(arr + i);
        product *= *(arr + i);
    }
}

void CountNegPosZero(int* array, int SIZE, int& count_negative, int& count_positive, int& count_zero)
{
    count_negative = 0;
    count_positive = 0;
    count_zero = 0;
    for (size_t i = 0; i < SIZE; i++)
    {
        if (*(array + i) < 0)
        {
            count_negative += 1;
        }
        else if (*(array + i) > 0)
        {
            count_positive += 1;
        }
        else
        {
            count_zero += 1;
        }
    }
}

void SubsetCheck(int* A, int* B, int size_of_A, int size_of_B, int& index)
{
    index = -1;
    for (size_t i = 0; i <= size_of_A - size_of_B; i++)
    {
        bool flag = true;
        for (size_t j = 0; j < size_of_B; j++)
        {
            if (A[i + j] != B[j])
            {
                flag = false;
                break;
            }
        }
        if (flag)
        {
            index = i;
            break;
        }
    }
}

void RemoveNegatives(int* dyn_arr, int& size_of_dyn_arr)
{
    int next = 0;
    for (size_t current = 0; current < size_of_dyn_arr; current++)
    {
        if (dyn_arr[current] >= 0)
        {
            dyn_arr[next] = dyn_arr[current];
            next++;
        }
    }
    size_of_dyn_arr = next;
}

void AddBlockOfElements(int* pCurArr, int* pNextArr, int size_of_cur_arr, int size_of_next_arr, int* pUnited)
{
    for (size_t i = 0; i < size_of_cur_arr; i++)
    {
        pUnited[i] = pCurArr[i];
    }
    for (size_t i = 0; i < size_of_next_arr; i++)
    {
        pUnited[size_of_cur_arr + i] = pNextArr[i];
    }
}

void InsertBlockOfElements(int* pCurArr, int* pNextArr, int size_of_cur_arr, int size_of_next_arr, int index, int* pUnited)
{
    for (size_t i = 0; i < index; i++)
    {
        pUnited[i] = pCurArr[i];
    }
    for (size_t i = 0; i < size_of_next_arr; i++)
    {
        pUnited[index + i] = pNextArr[i];
    }
    for (size_t i = index; i < size_of_cur_arr; i++)
    {
        pUnited[size_of_next_arr + i] = pCurArr[i];
    }
}

void RemoveBlockOfElements(int* pCurArr, int size_of_cur_arr, int size_of_next_arr, int index, int* pUnited)
{
    for (size_t i = 0; i < index; i++)
    {
        pUnited[i] = pCurArr[i];
    }
    for (size_t i = index + size_of_next_arr; i < size_of_cur_arr; i++)
    {
        pUnited[i - size_of_next_arr] = pCurArr[i];
    }
}

int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
    setlocale(LC_ALL, ".UTF-8");
    srand(time(0));
    int m, n;
    cout << "Введіть довжину першого масиву : ";
    cin >> m;
    cout << "Введіть довжину другого масиву : ";
    cin >> n;
    int* pFirstArr = new int[m];
    int* pSecondArr = new int[n];
    for (size_t i = 0; i < m; i++)
    {
        *(pFirstArr + i) = rand() % 100;
    }
    for (size_t i = 0; i < n; i++)
    {
        *(pSecondArr + i) = rand() % 100;
    }
    cout << "Перший масив : ";
    for (size_t i = 0; i < m; i++)
    {
        cout << *(pFirstArr + i) << " ";
    }
    cout << "\n";
    cout << "Другий масив : ";
    for (size_t i = 0; i < n; i++)
    {
        cout << *(pSecondArr + i) << " ";
    }
    cout << "\n";
    int k = m + n;
    int* pCombinedArray = new int[k];
    for (size_t i = 0; i < m; i++)
    {
        *(pCombinedArray + i) = *(pFirstArr + i);
    }
    for (size_t i = 0; i < n; i++)
    {
        *(pCombinedArray + m + i) = *(pSecondArr + i);
    }
    cout << "Зібраний масив : ";
    for (size_t i = 0; i < k; i++)
    {
        cout << *(pCombinedArray + i) << " ";
    }
    cout << "\n";
    if (pFirstArr != nullptr)
    {
        delete[]pFirstArr;
        pFirstArr = nullptr;
    }
    if (pSecondArr != nullptr)
    {
        delete[]pSecondArr;
        pSecondArr = nullptr;
    }
    if (pCombinedArray != nullptr)
    {
        delete[]pCombinedArray;
        pCombinedArray = nullptr;
    }
    cout << "----------------------------------------------\n";
    srand(time(0));
    int m, n;
    cout << "Введіть довжину першого масиву : ";
    cin >> m;
    cout << "Введіть довжину другого масиву : ";
    cin >> n;
    int* pFirstArr = new int[m];
    int* pSecondArr = new int[n];
    for (size_t i = 0; i < m; i++)
    {
        *(pFirstArr + i) = rand() % 100;
    }
    for (size_t i = 0; i < n; i++)
    {
        *(pSecondArr + i) = rand() % 100;
    }
    cout << "Перший масив : ";
    for (size_t i = 0; i < m; i++)
    {
        cout << *(pFirstArr + i) << " ";
    }
    cout << "\n";
    cout << "Другий масив : ";
    for (size_t i = 0; i < n; i++)
    {
        cout << *(pSecondArr + i) << " ";
    }
    cout << "\n";
    int k = m + n;
    int* pCombinedUniqueArray = new int[k];
    for (size_t i = 0; i < m; i++)
    {
        *(pCombinedUniqueArray + i) = *(pFirstArr + i);
    }
    int index = m;
    for (size_t i = 0; i < n; i++)
    {
        bool flag = false;
        for (size_t j = 0; j < m; j++)
        {
            if (*(pFirstArr + j) == *(pSecondArr + i))
            {
                flag = true;
                break;
            }
        }
        bool found = false;
        for (size_t k = m; k < index; k++)
        {
            if (*(pCombinedUniqueArray + k) == *(pSecondArr + i))
            {
                found = true;
                break;
            }
        }

        if (!flag && !found)
        {
            *(pCombinedUniqueArray + index) = *(pSecondArr + i);
            index++;
        }
    }
    cout << "Зібраний масив : ";
    for (size_t i = 0; i < index; i++)
    {
        cout << *(pCombinedUniqueArray + i) << " ";
    }
    cout << "\n";
    if (pFirstArr != nullptr)
    {
        delete[]pFirstArr;
        pFirstArr = nullptr;
    }
    if (pSecondArr != nullptr)
    {
        delete[]pSecondArr;
        pSecondArr = nullptr;
    }
    if (pCombinedUniqueArray != nullptr)
    {
        delete[]pCombinedUniqueArray;
        pCombinedUniqueArray = nullptr;
    }
    cout << "----------------------------------------------\n";
    int m;
    cout << "Введіть довжину масиву : ";
    cin >> m;
    int* pArray = new int[m];
    for (size_t i = 0; i < m; i++)
    {
        cout << "Введіть елемент масиву : ";
        cin >> *(pArray + i);
    }
    cout << "Початковий масив : ";
    for (size_t i = 0; i < m; i++)
    {
        cout << *(pArray + i) << " ";
    }
    cout << "\n";
    int choice;
    cout << "Видалити парні значення(1), видалити непарні значення(2) : ";
    cin >> choice;
    switch (choice)
    {
    case 1:
        for (size_t i = 0; i < m; i++)
        {
            if (*(pArray + i) % 2 == 0)
            {
                for (size_t j = i; j < m - 1; j++)
                {
                    pArray[j] = pArray[j + 1];
                }
                m--;
                i--;
            }
        }
        break;
    case 2:
        for (size_t i = 0; i < m; i++)
        {
            if (*(pArray + i) % 2 != 0)
            {
                for (size_t j = i; j < m - 1; j++)
                {
                    pArray[j] = pArray[j + 1];
                }
                m--;
                i--;
            }
        }
        break;
    }
    cout << "Змінений масив : ";
    for (size_t i = 0; i < m; i++)
    {
        cout << *(pArray + i) << " ";
    }
    cout << "\n";
    if (pArray != nullptr)
    {
        delete[]pArray;
        pArray = nullptr;
    }
    cout << "--------------------------\n";
    srand(time(0));
    int size;
    cout << "Введіть розмір масиву : ";
    cin >> size;
    int* pArr = new int[size];
    for (size_t i = 0; i < size; i++)
    {
        *(pArr + i) = rand() % 100 + 1;
    }
    cout << "Згенерований масив : ";
    for (size_t i = 0; i < size; i++)
    {
        cout << *(pArr + i) << " ";
    }
    cout << "\n";
    int sum, product;
    SumProduct(pArr, size, sum, product);
    cout << "Сума елементів масиву = " << sum << "\n";
    cout << "Добуток елементів масиву = " << product << "\n";
    if (pArr != nullptr)
    {
        delete[]pArr;
        pArr = nullptr;
    }
    cout << "----------------------------------\n";
    srand(time(0));
    int SIZE;
    cout << "Введіть розмір масиву : ";
    cin >> SIZE;
    int* pArray = new int[SIZE];
    for (size_t i = 0; i < SIZE; i++)
    {
        *(pArray + i) = rand() % 21 - 10;
    }
    cout << "Згенерований масив : ";
    for (size_t i = 0; i < SIZE; i++)
    {
        cout << *(pArray + i) << " ";
    }
    cout << "\n";
    int count_negative = 0, count_positive = 0, count_zero = 0;
    CountNegPosZero(pArray, SIZE, count_negative, count_positive, count_zero);
    cout << "К-сть від'ємних елементів масиву = " << count_negative << "\n";
    cout << "К-сть додатних елементів масиву = " << count_positive << "\n";
    cout << "К-сть нулів в масиві = " << count_zero << "\n";
    if (pArray != nullptr)
    {
        delete[]pArray;
        pArray = nullptr;
    }
    cout << "------------------------------------\n";
    srand(time(0));
    int size_of_A, size_of_B;
    cout << "Введіть розмір першого масиву : ";
    cin >> size_of_A;
    cout << "Введіть розмір другого масиву : ";
    cin >> size_of_B;
    int* pA = new int[size_of_A];
    int* pB = new int[size_of_B];
    for (size_t i = 0; i < size_of_A; i++)
    {
        *(pA + i) = rand() % 10 + 1;
    }
    for (size_t i = 0; i < size_of_B; i++)
    {
        *(pB + i) = rand() % 10 + 1;
    }
    cout << "Перший згенерований масив : ";
    for (size_t i = 0; i < size_of_A; i++)
    {
        cout << *(pA + i) << " ";
    }
    cout << "\n";
    cout << "Другий згенерований масив : ";
    for (size_t i = 0; i < size_of_B; i++)
    {
        cout << *(pB + i) << " ";
    }
    cout << "\n";
    int index = -1;
    SubsetCheck(pA, pB, size_of_A, size_of_B, index);
    if (pA != nullptr)
    {
        delete[]pA;
        pA = nullptr;
    }
    if (pB != nullptr)
    {
        delete[]pB;
        pB = nullptr;
    }
    if (index != -1)
    {
        cout << "Масив В є підмножиною масиву А, починаючи з " << index << " елемента" << "\n";
    }
    else
    {
        cout << "Масив В не є підмножиною масиву А\n";
    }
    cout << "---------------------------------\n";
    srand(time(0));
    int size_of_dyn_arr;
    cout << "Введіть розмір динамічного масиву : ";
    cin >> size_of_dyn_arr;
    int* pDynArr = new int[size_of_dyn_arr];
    for (size_t i = 0; i < size_of_dyn_arr; i++)
    {
        *(pDynArr + i) = rand() % 21 - 10;
    }
    cout << "Згенерований масив : ";
    for (size_t i = 0; i < size_of_dyn_arr; i++)
    {
        cout << *(pDynArr + i) << " ";
    }
    cout << "\n";
    RemoveNegatives(pDynArr, size_of_dyn_arr);
    cout << "Відредагований масив : ";
    for (size_t i = 0; i < size_of_dyn_arr; i++)
    {
        cout << pDynArr[i] << " ";
    }
    cout << "\n";
    if (pDynArr != nullptr)
    {
        delete[]pDynArr;
        pDynArr = nullptr;
    }
    cout << "---------------------------------------\n";
    srand(time(0));
    int size_of_cur_arr = 10, size_of_next_arr = 5;
    int* pCurArr = new int[size_of_cur_arr];
    int* pNextArr = new int[size_of_next_arr];
    for (size_t i = 0; i < size_of_cur_arr; i++)
    {
        *(pCurArr + i) = rand() % 10 + 1;
    }
    cout << "Згенерований масив : ";
    for (size_t i = 0; i < size_of_cur_arr; i++)
    {
        cout << *(pCurArr + i) << " ";
    }
    cout << "\n";
    for (size_t i = 0; i < size_of_next_arr; i++)
    {
        *(pNextArr + i) = rand() % 10 + 1;
    }
    cout << "Згенерований блок елементів : ";
    for (size_t i = 0; i < size_of_next_arr; i++)
    {
        cout << *(pNextArr + i) << " ";
    }
    cout << "\n";
    int* pUnited = new int[size_of_cur_arr + size_of_next_arr];
    AddBlockOfElements(pCurArr, pNextArr, size_of_cur_arr, size_of_next_arr, pUnited);
    pCurArr = pUnited;
    size_of_cur_arr += size_of_next_arr;
    cout << "Змінений масив : ";
    for (size_t i = 0; i < size_of_cur_arr; i++)
    {
        cout << *(pCurArr + i) << " ";
    }
    cout << "\n";
    if (pCurArr != nullptr)
    {
        delete[]pCurArr;
        pCurArr = nullptr;
    }
    if (pNextArr != nullptr)
    {
        delete[]pNextArr;
        pNextArr = nullptr;
    }
    cout << "-------------------------------------------------\n";
    srand(time(0));
    int size_of_cur_arr = 10, size_of_next_arr = 5;
    int* pCurArr = new int[size_of_cur_arr];
    int* pNextArr = new int[size_of_next_arr];
    for (size_t i = 0; i < size_of_cur_arr; i++)
    {
        *(pCurArr + i) = rand() % 10 + 1;
    }
    cout << "Згенерований масив : ";
    for (size_t i = 0; i < size_of_cur_arr; i++)
    {
        cout << *(pCurArr + i) << " ";
    }
    cout << "\n";
    for (size_t i = 0; i < size_of_next_arr; i++)
    {
        *(pNextArr + i) = rand() % 10 + 1;
    }
    cout << "Згенерований блок елементів : ";
    for (size_t i = 0; i < size_of_next_arr; i++)
    {
        cout << *(pNextArr + i) << " ";
    }
    cout << "\n";
    int index;
    cout << "Введіть індекс для вставки елементів : ";
    cin >> index;
    int* pUnited = new int[size_of_cur_arr + size_of_next_arr];
    InsertBlockOfElements(pCurArr, pNextArr, size_of_cur_arr, size_of_next_arr, index, pUnited);
    pCurArr = pUnited;
    size_of_cur_arr += size_of_next_arr;
    cout << "Змінений масив : ";
    for (size_t i = 0; i < size_of_cur_arr; i++)
    {
        cout << *(pCurArr + i) << " ";
    }
    cout << "\n";
    if (pCurArr != nullptr)
    {
        delete[]pCurArr;
        pCurArr = nullptr;
    }
    if (pNextArr != nullptr)
    {
        delete[]pNextArr;
        pNextArr = nullptr;
    }
    cout << "-------------------------------------------------\n";
    srand(time(0));
    int size_of_cur_arr = 10, size_of_next_arr = 5;
    int* pCurArr = new int[size_of_cur_arr];
    for (size_t i = 0; i < size_of_cur_arr; i++)
    {
        *(pCurArr + i) = rand() % 10 + 1;
    }
    cout << "Згенерований масив : ";
    for (size_t i = 0; i < size_of_cur_arr; i++)
    {
        cout << *(pCurArr + i) << " ";
    }
    cout << "\n";
    int index;
    cout << "Введіть індекс для видалення елементів : ";
    cin >> index;
    int* pUnited = new int[size_of_cur_arr - size_of_next_arr];
    RemoveBlockOfElements(pCurArr, size_of_cur_arr, size_of_next_arr, index, pUnited);
    pCurArr = pUnited;
    size_of_cur_arr -= size_of_next_arr;
    cout << "Змінений масив : ";
    for (size_t i = 0; i < size_of_cur_arr; i++)
    {
        cout << *(pCurArr + i) << " ";
    }
    cout << "\n";
    if (pCurArr != nullptr)
    {
        delete[]pCurArr;
        pCurArr = nullptr;
    }
    cout << "-------------------------------------------------\n";
}
