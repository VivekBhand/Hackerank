class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string, int> mp;

        for (auto i : arr){
            if (mp.find(i) == mp.end()) {
                mp[i] = 1;
            }
            else {
                mp[i] = -1;
            }
        }

        if (arr.size() < k) {
            return "";
        }

        for (int i = 0; i < arr.size(); i++) {
            if (mp[arr[i]] == 1) {
                k--;
                if (k == 0) {
                    return arr[i];
                }
                
            }
        }
        return "";

    }
};