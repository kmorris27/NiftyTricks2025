//
// Created by Kevin Morris on 11/16/25.
//

#include <iostream>
#include "Dog.h"

#ifndef NIFTY_C___TRICKS_2025_LOUDDOG_H
#define NIFTY_C___TRICKS_20225_LOUDDOG_H

using namespace std;

class LoudDog:public Dog {
public:
    LoudDog(string name);
    string speak() const;
private:
};


#endif //NIFTY_C___TRICKS_2025_LOUDDOG_H
