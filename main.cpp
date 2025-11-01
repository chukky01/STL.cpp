#include<iostream>      // console I/O (cout, cin)
#include<vector>        // STL dynamic array class template
using namespace std;    // pull standard-library names into scope

/* ================== VECTOR DEMONSTRATION ================== */
void main() {                       // program entry point (non-standard signature) you can put int main instead, if void main does not work on your system.

    vector<int> numbers;            // empty vector that will hold integers

    /* ---- Fill vector with 1-10 ---- */
    for (int i = 1; i <= 10; i++)
        numbers.push_back(i);       // append i to the end of the vector

    /* ---- Traverse vector with iterators ---- */
    for (auto it = numbers.begin(); it != numbers.end(); it++) {
        cout << *it << endl;        // print element value (dereference iterator)
        cout << &it << endl;        // print address of iterator itself
        cout << &(*it) << endl;     // print address of element in memory
    }

    /* ---- Random access via iterator arithmetic ---- */
    auto it = numbers.begin();      // iterator pointing to first element
    cout << "Element at index 5 is: " << *(it + 5) << endl; // jump 5 positions

    /* ---- Capacity & size queries ---- */
    cout << "Size: " << numbers.size() << endl;           // number of elements
    cout << "Max size: " << numbers.max_size() << endl;   // theoretical max elements
    cout << "Capacity: " << numbers.capacity() << endl;   // storage slots currently allocated
    numbers.resize(5);                                    // shrink/grow to 5 elements
    cout << "Size after resizing: " << numbers.size() << endl;

    /* ---- Empty check & element access ---- */
    if (numbers.empty())
        cout << "Vector is empty" << endl;
    else
        cout << "Vector is not empty" << endl;

    cout << "Element[0] is: " << numbers[0] << endl;      // unchecked access
    cout << "Element at(0) is: " << numbers.at(0) << endl;// bounds-checked access
    cout << "Front: " << numbers.front() << endl;         // first element
    cout << "Back: " << numbers.back() << endl;           // last element

    /* ---- Modifiers: insert, erase, pop ---- */
    numbers.insert(numbers.begin() + 2, 88); // insert 88 before index 2
    numbers.erase(numbers.begin() + 2);      // remove element at index 2
    numbers.pop_back();                      // remove last element

    /* ---- Clear entire vector ---- */
    numbers.clear();                         // remove all elements; size = 0
    cout << "Size after clear: " << numbers.size() << endl;

    cin.get();  // pause console until Enter is pressed
}
