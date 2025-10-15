#include <iostream>
#include <utility> 

int partition(int* arr, int low, int high);
void quick_sort_helper(int* arr, int low, int high);
void quick_sort(int* arr, int size);

int main(int argc, char** argv) 
{
    int arr[] = { 3, 43, 38, 29, 18, 72, 57, 61, 2, 33 };
    int size = sizeof(arr) / sizeof(arr[0]);

    std::cout << "Start array: ";
    for (int i = 0; i < size; i++) 
    {
        std::cout << arr[i] << " ";
    }
    std::cout << std::endl;

    quick_sort(arr, size);

    std::cout << "Sorted array: ";
    for (int i = 0; i < size; i++) {
        std::cout << arr[i] << " ";
    }
    std::cout << std::endl;

    int arr1[] = { 88, 91, 87, 59, 53, 49, 29, 16, 4, 27, 28, 89, 2, 25, 74 };
    int size1 = sizeof(arr1) / sizeof(arr1[0]);

    std::cout << "Start array: ";

    for (int i = 0; i < size1; i++) 
    {
        std::cout << arr1[i] << " ";
    }
    std::cout << std::endl;

    quick_sort(arr1, size1);

    std::cout << "Sorted array: ";
    for (int i = 0; i < size1; i++) {
        std::cout << arr1[i] << " ";
    }
    std::cout << std::endl;

    int arr2[] = { 24, 66, 20, 79, 30, 16, 19, 62, 94, 59, 0, 7, 59, 90, 84, 60, 95, 62 };
    int size2 = sizeof(arr2) / sizeof(arr2[0]);

    std::cout << "Start array: ";

    for (int i = 0; i < size2; i++)
    {
        std::cout << arr2[i] << " ";
    }
    std::cout << std::endl;

    quick_sort(arr2, size2);

    std::cout << "Sorted array: ";
    for (int i = 0; i < size2; i++) {
        std::cout << arr2[i] << " ";
    }
    std::cout << std::endl;

    
    return EXIT_SUCCESS;
}

int partition(int* arr, int low, int high)
{
    int pivot = arr[high];

    int i = low - 1;

    for (int j = low; j < high; j++)
    {
        if (arr[j] <= pivot) {
            i++;
            std::swap(arr[i], arr[j]);
        }
    }


    std::swap(arr[i + 1], arr[high]);
    return i + 1;
}

void quick_sort_helper(int* arr, int low, int high)
{
    if (low < high) {

        int pi = partition(arr, low, high);

        quick_sort_helper(arr, low, pi - 1);
        quick_sort_helper(arr, pi + 1, high);
    }
}

void quick_sort(int* arr, int size)
{
    if (size <= 1) return; 
    quick_sort_helper(arr, 0, size - 1);
}
