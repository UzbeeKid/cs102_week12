#include <iostream>
#include <vector>
using namespace std;
int countHillValley(const vector<int>& nums) {
    vector<int> v;
    for (int x : nums)
        if (v.empty() || v.back() != x) v.push_back(x);
    int count = 0;
    for (int i = 1; i + 1 < v.size(); i++)
        if ((v[i] - v[i-1]) * (v[i] - v[i+1]) > 0) count++;
    return count;
}
int main() {
    int n;
    cin >> n;
    vector<int> nums(n);
    for (int& x : nums) cin >> x;
    cout << countHillValley(nums);
}
