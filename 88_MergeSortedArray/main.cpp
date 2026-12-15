#include <iostream>
#include <vector>

using namespace std;

void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {
	// m - размер первого массива
	// n - размер второго массива
	int p1 = m - 1; // счетчик первого массива 
	int p2 = n - 1; // счетчик второго массива
	int p = nums1.size()-1;

	while (p > -1 && p1 > -1 && p2 > -1) {
		if (nums1[p1] > nums2[p2]) {
			nums1[p] = nums1[p1];
			--p;
			--p1;
		}
		else {
			nums1[p] = nums2[p2];
			--p;
			--p2;
		}
	}
	while (p > -1) {
		if (p2 < 0) {
			return;
		}
		else {
			nums1[p] = nums2[p2];
			--p;
			--p2;
		}
	}
	return;
}

int main() {
	vector<int> nums1 = { 0 };
	vector<int> nums2 = {1};
	merge(nums1, 0, nums2, 1);
	for (int c : nums1) {
		cout << c << '\t';
	}
	return 0;
}