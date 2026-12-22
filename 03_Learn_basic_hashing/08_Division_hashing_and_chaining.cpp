/* -------------------------------------------------------------------------------------------------------------------
Input :

20
1 2 3 4 11 12 13 15 16 17 19 20 21 22 23 24 35 36 37 38

-------------------------------------------------------------------------------------------------------------------
Output :

Hash Table:
0 -> 20 
1 -> 1 11 21 
2 -> 2 12 22 
3 -> 3 13 23 
4 -> 4 24 
5 -> 15 35 
6 -> 16 36 
7 -> 17 37 
8 -> 38 
9 -> 19 
------------------------------------------------------------------------------------------------------------------- */


#include <bits/stdc++.h>
using namespace std;


class Solution {
public:
    vector<vector<int>> divisionHashing(vector<int>& arr, int m) {
        vector<vector<int>> hash(m);
        for (int key : arr) {
            int index = key % m;
            hash[index].push_back(key);
        }
        return hash;
    }
};




int main() {
    int n;
    cin >> n;

    vector<int> arr(n);
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    int m = 10;
    Solution obj;
    vector<vector<int>> hash = obj.divisionHashing(arr, m);
    cout << "Hash Table:\n";
    for (int i = 0; i < m; i++) {
        cout << i << " -> ";
        for (int x : hash[i]) {
            cout << x << " ";
        }
        cout << endl;
    }
    return 0;
}