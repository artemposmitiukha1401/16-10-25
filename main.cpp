#include <array>
#include <iomanip>
#include <iostream>

const int MIN_RAND = 1;
const int MAX_RAND = 100;

int GenerateNumber() { return rand() % (MAX_RAND - MIN_RAND + 1) + MIN_RAND; }

template <typename T, const int ROWS, const int COLUMNS>
void PrintArr(T (&arr)[ROWS][COLUMNS]) {
    std::cout << std::endl;
    for (int i = 0; i < ROWS; i++) {
        for (int j = 0; j < COLUMNS; j++)
            std::cout << std::setw(5) << arr[i][j] << " ";
        std::cout << std::endl;
    }
}

template <typename T, const int ROWS, const int COLUMNS>
void InitializeArr(T (&arr)[ROWS][COLUMNS]) {
    for (int i = 0; i < ROWS; i++) {
        for (int j = 0; j < COLUMNS; j++)
            arr[i][j] = GenerateNumber();
    }
    PrintArr(arr);
}


template <typename T, const int ROWS, const int COLUMNS>
void FindElementsOnMainDiagonal(T (&arr)[ROWS][COLUMNS]) {
    int max_value = 0;
    int min_value = arr[0][0];
    for (int i = 0; i < ROWS; i++) {
        for (int j = 0; j < COLUMNS; j++) {
            if (i == j) {
                if (arr[i][j] > max_value) max_value = arr[i][j];
                if (arr[i][j] < min_value) min_value = arr[i][j];
            }
        }
    }
    std::cout << "[MAX VALUE]: " << max_value << "\n[MIN VALUE]: " << min_value << std::endl;
}

template <typename T, const int COLUMNS>
void SortRow(T (&row)[COLUMNS]) {

    for (int i = 0; i < COLUMNS - 1; ++i) {
        int min_index = i;

        for (int j = i + 1; j < COLUMNS; ++j) {
            if (row[j] < row[min_index])
                min_index = j;
        }
        if (min_index != i) std::swap(row[i], row[min_index]);
    }
}

template <typename T, const int ROWS, const int COLUMNS>
void SortByRow(T (&arr)[ROWS][COLUMNS]) {
    for (int i = 0; i < ROWS; i++)
        SortRow(arr[i]);
    PrintArr(arr);
}


int main() {
    srand(time(nullptr));
    int arr[5][5];
    InitializeArr(arr);
    SortByRow(arr);
    FindElementsOnMainDiagonal(arr);
    return 0;
}