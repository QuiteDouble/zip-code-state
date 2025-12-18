#ifndef STATEPAIR
#define STATEPAIR

#include <iostream>
using namespace std;

template<typename T1, typename T2>
class StatePair {

public:
    // Constructors
    StatePair() : key(T1()), value(T2()) {}
    StatePair(T1 k, T2 v) : key(k), value(v) {}

    // Mutators
    void SetKey(T1 k) { key = k; }
    void SetValue(T2 v) { value = v; }

    // Accessors
    T1 GetKey() const { return key; }
    T2 GetValue() const { return value; }

    // Print method
    void PrintInfo() const {
        cout << key << ": " << value << endl;
    }

private:
    T1 key;
    T2 value;
};

#endif