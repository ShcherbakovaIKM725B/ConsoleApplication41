using namespace std;
#include "windows.h"
#include <iostream>
int temp;
void бульбашка(int array[])
{
    for (int i = 0; i < 10 - 1; i++)
    {
        for (int j = 0; j < 10 - i - 1; j++)
        {
            if (array[j] < array[j + 1])
            {
                temp = array[j];
                array[j] = array[j + 1];
                array[j + 1] = temp;
            }
        }
    }
}

void вибором(int array[],int minimum)
{
    for (int i = 0; i < 10; i++)
    {
        minimum = i;
        for (int j = i + 1; j < 10; j++)
        {
            minimum = (array[j] > array[minimum]) ? j : minimum;
            if (i != minimum)
            {
                temp = array[i];
                array[i] = array[minimum];
                array[minimum] = temp;
            }
        }
    }
}

void вставками(int buff, int array[])
{
    int j;
    for (int i = 1; i < 10; i++)
    {
        buff = array[i];
        for (j = i - 1; j >= 0 && array[j] < buff; j--)
        {
            array[j + 1] = array[j];
        }
        array[j + 1] = buff;
    }
}

int qsort(int high, int array[], int low)
{
    int pivot = array[high];
    int i = low - 1;
    int temp;
    for (int j = low; j < high; j++)
    {
        if (array[j] >= pivot)
        {
            i++;
            temp = array[j];
            array[j] = array[i];
            array[i] = temp;
        }
    }
    temp = array[i + 1];
    array[i + 1] = array[high];
    array[high] = temp;
    return i + 1;
}
void quicksort(int high, int array[], int low)
{
    if (low < high)
    {
        int a = qsort(high, array, low);
        quicksort(a - 1, array, low);
        quicksort(high, array, a + 1);
    }
}

int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
    int size = 10;
    int array[10];
    array[0] = 0; array[1] = 1;
    for (int i = 2; i < 10; i++)
    {
        array[i] = array[i - 1] + array[i - 2];
    }
    for (int i = 0; i < 10; i++)
    {
        cout << array[i] << " ";
    }
    cout << endl;
    бульбашка(array);
    cout << "Масив після сортування бульбашкою: ";
    for (int i = 0; i < 10; i++) {
        cout << array[i] << " ";
    }
    cout << endl;
    int min = 0;
    вибором(array, min);
    cout << "Масив після сортування вибором: ";
    for (int i = 0; i < 10; i++)
    {
        cout << array[i] << " ";
    }
    cout << endl;
    int buff = 0;
    вставками(buff, array);
    cout << "Масив після сортування вставками: ";
    for (int i = 0; i < 10; i++)
    {
        cout << array[i] << " ";
    }
    cout << endl;
    int high = size - 1;
    quicksort(high, array, 0);

    cout << "Масив після швидкого сортування: ";
    for (int i = 0; i < 10; i++)
    {
        cout << array[i] << " ";
    }
    cout << endl;
}