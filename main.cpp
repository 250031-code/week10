#include <iostream>
using namespace std;
//problem5
bool strictlyEqual(const int list1[], const int list2[], int size) {
    for (int i = 0; i < size; i++) {
        if (list1[i] != list2[i]) return false;
    }
    return true;
}

//problem7
void sorted(int numbers[], int size) {
    cin >> size;
    for (int i = 0; i < size; i++) {
        cin >> numbers[i];
    }
}

//problem9
void reverseArray(int arr[], int start, int end) {
    while (start < end) {
        int tempnum = arr[start];
        arr[start] = arr[end];
        arr[end] = tempnum;
        start++;
        end--;
    }
}

//problem10
bool sortedornot(int list[], int size) {
    for (int i = 1; i < size; i++) {
        if (list[i] < list[i - 1]) return false;
    }
    return true;
}

int main() {
    //problem5
    // int size;
    // cin >> size;
    // int list1[size]; int list2[size];
    // for (int i = 0; i < size; i++) {
    //     cin >> list1[i];
    // }
    // cout << "--" << endl;
    // for (int i = 0; i < size; i++) {
    //     cin >> list2[i];
    // }
    // if (strictlyEqual(list1, list2, size)){
    //     cout << "true";
    // }
    // else {
    //     cout << "false";
    // }

    //problem9
    // int numbers[] = {1, 4, 9, 21, 74};
    // int size = sizeof(numbers)/ sizeof(numbers[0]);
    // reverseArray(numbers, 0, size - 1);
    // for (int i = 0; i < size; i++) {
    //     cout << numbers[i] << " ";
    // }

    //problem10
    // int size; cin >> size;
    // int somenumbers[size];
    // for (int i = 0; i < size; i++) cin >> somenumbers[i];
    // if (sortedornot(somenumbers, size)) {
    //     cout << "yes" << endl;
    // }
    // else {
    //     cout << "no" << endl;
    // }

    //problem8
    //                  (no seperate function)
    // int count[6] = {0};
    // for (int i = 0; i < 10000; i++)
    //     count[(i * 17 + 3) % 6]++;
    // for (int i = 0; i < 6; i++)
    //     cout << i + 1 << "- " << count[i] << endl;


    return 0;
}