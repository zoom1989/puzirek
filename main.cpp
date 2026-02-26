#include <iostream>

int main() {
    // Создаём неупорядоченный массив целых чисел на 10 элементов
    int arr[10] = { 10, 3, 4, 1, 8, 9, 7, 2, 6, 5 };

    // Выводим массив до сортировки
    std::cout << "massiv do sortirovki: ";
    for (int i = 0; i < 10; i++) {
        std::cout << arr[i] << " ";
    }
    std::cout << std::endl;

    // Сортировка пузырьком в обратную сторону
    for (int i = 0; i < 9; i++) {
        for (int j = 9; j > i; j--) {
            // Меньший элемент двигаем влево
            if (arr[j] < arr[j - 1]) {
                int temp = arr[j];
                arr[j] = arr[j - 1];
                arr[j - 1] = temp;
            }
        }
    }

    // Выводим массив после сортировки
    std::cout << "massiv posle sortirovki: ";
    for (int i = 0; i < 10; i++) {
        std::cout << arr[i] << " ";
    }
    std::cout << std::endl;

    return 0;
}