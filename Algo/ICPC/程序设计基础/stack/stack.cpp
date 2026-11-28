#include <iostream>
#include <stack>

using namespace std;

int main(){
	stack<int> s;
	int m = 1213;
	s.push(m);
	s.push(1);
	s.push(3);
	bool n = s.empty();


	cout << n << endl;
	cout << s.size() << endl;
	cout << s.top() << endl;

	s.pop();
	cout << sizeof(s) << endl;
	cout << s.top() << endl;
	n = s.empty();
	cout << n << endl;
	
	return 0;
}
