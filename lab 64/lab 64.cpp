#include <iostream>
#include <vector>
using namespace std;

vector<int>getPositives( vector<int>input) {
	vector<int>positives;
	for (int& element :input) {
		if (element > 0) {
			positives.push_back(element);
		}
	}
	return positives;
}

int main() {
	vector<int>vec1{ 4,-7,0,9,1,-9,-8,2 };
	for (int& element : vec1) {
		cout <<  element << " "<<endl;
	}
	vector<int>positives = getPositives(vec1);

	for (int& element : positives) {
		cout  << element << " ";

	}
	
}
	
	
