#include <iostream>
#include "logic.h"
using namespace std;

int main() {

	int x = 10, y = 7;

	cout << "x and y before: " << x << "," << y << "\n";

	swapping(&x, &y);

	cout << "x and y after: " << x << "," << y << "\n";

	return 0;
}