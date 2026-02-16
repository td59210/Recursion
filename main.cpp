#include <iostream>

using namespace std;

/*	f();
	return;
} */

void f(int x) {
	
	cout << x << endl;
	f(x + 1);
	return;

}

void count_to_10(int x) {
	
	cout << x << endl;
	if (x >= 10) { //base case
		return;
	}
	else { //recursive 
		count_to_10(x + 1);
	}
	return;

}
//assume y >= 0
int add(int x, int y) {
	
	cout << x << "+" << y << endl;
	if (y == 0) { //base case if y is 0 we know result is just x 
		return x; //this is what actually returns a result
	}
	else { //helps acheive result (recursive case)
		return add(x + 1, y - 1);
	}

}

//double recursion
int f2(int x) { //this function is not efficient
	
	static int calls = 0; //for things constant in our enture program static var only exists once
	
	calls++;
	cout << calls << endl; //shows how often it was called
	
	//cout << x << endl;
	if (x == 0 || x == 1) {
		return 1;
	}
	else {
		return 2 * f2(x - 1) + 3 * f2(x - 2);
	}

}

//in class fibonacci sequence activity
int f3(int N) {
	static int calls = 0;
	calls++;
	cout << calls << endl;

	//base
	if (N == 1 || N == 2) {
		return 1;
	}
	else { //recursion
		return f3(N - 1) + f3(N - 2);
	}
}


int main() {

	//f();
	//count_to_10(0);

	//cout << add(5, 7) << endl;

	//cout << f2(10);

	cout << f3(10);

}