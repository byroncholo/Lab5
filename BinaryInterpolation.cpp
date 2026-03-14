
/*
Program this program finds the index of a key in a array of random generated numbers
using two method of searching: Binary Search and Interpolation Search.
Name: Byron Cholo
Date: 14/03/2026

*/

#include <iostream>
#include <vector>
#include <algorithm>
#include <random>
#include <chrono>
#include <numeric>   // for iota
#include <cstdlib> 

//#include "InsertionSort.h"

using namespace std;
using namespace std::chrono;


// Function that performs Binary Search on a sorted array 
int binarySearch(const vector<int>& arr, int key) {
    int left = 0; // left startingindex
    int right = (int)arr.size() - 1; // right starting index

    while (left <= right) { // continue while the interval is valid
        int mid = left + (right - left) / 2; // Middle position

        if (arr[mid] == key) // key is fund
            return mid;
        else if (arr[mid] < key) // search right half
            left = mid + 1;
        else // search left half
            right = mid - 1;
    }
    return -1; // key not found
}

// Function that performs interpolation search on a sorted array
int interpolationSearch(const vector<int>& arr, int key) {
    int low = 0; // Starting left index
    int high = (int)arr.size() - 1; // starting right index

    while (low <= high && key >= arr[low] && key <= arr[high]) { // while interval is valid and the key is inside value range (not necessarily)
        if (arr[low] == arr[high]) {// if only there is one element in the array
            if (arr[low] == key) return low; // key found
            return -1; // key not found
        }
        // ToDo: Avoid division by zero

        int pos = low + (double)(high - low) * (key - arr[low]) / (arr[high] - arr[low]); 

        if (pos < low || pos > high)
            return -1;

        if (arr[pos] == key)   // key found
            return pos;
        else if (arr[pos] < key) // search in the right side
            low = pos + 1;
        else // search in the left side
            high = pos - 1;
    }

    return -1; // key not found
}

 
int main() {

    const int N = 10000000; //number of random numbers

    vector<int> data(N); // vetor to store random numbers

    // Random number generator
    random_device rd;
    mt19937 gen(rd());


    cout << "Generating " << N << " distinct random numbers..." << endl;

    // Fill with unique values: 1, 2, 3, ..., N
    iota(data.begin(), data.end(), 1);

    // Shuffle to make them random
    shuffle(data.begin(), data.end(), gen);

    cout << "Sorting data..." << endl;
    sort(data.begin(), data.end());

    // Choose a key that definitely exists
    //int key = data[N / 100];
    //int searchIndex = 9000000 -1;
    //int searchIndex = 7000000-1;
    //int searchIndex = 4000000-1;
    //int searchIndex = 2000000-1;
    int searchIndex = 10-1;
    int key = data[searchIndex];
    // test
    cout << data[4] << " and "<<  data[5] << endl;

    cout << "Searching for key: " << key << endl;

    // -------- Binary Search timing --------
    auto startBinary = high_resolution_clock::now();
    int binaryIndex = binarySearch(data, key);
    auto endBinary = high_resolution_clock::now();

    auto binaryTime = duration_cast<nanoseconds>(endBinary - startBinary);

    // -------- Interpolation Search timing --------
    auto startInterpolation = high_resolution_clock::now();
    int interpolationIndex = interpolationSearch(data, key);
    auto endInterpolation = high_resolution_clock::now();

    auto interpolationTime = duration_cast<nanoseconds>(endInterpolation - startInterpolation);

    // -------- Results --------
    cout << "\nResults:\n";
    cout << "Binary Search index: " << binaryIndex
         << " | time: " << binaryTime.count() << " ns\n";

    cout << "Interpolation Search index: " << interpolationIndex
         << " | time: " << interpolationTime.count() << " ns\n";

    return 0;
}