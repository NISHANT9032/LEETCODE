class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
         int n = arr.size();
        for (int i = 0; i < n; i++) {
            bool duplicate = false;
            for (int j = 0; j < n; j++) {
                if (i == j || arr[i] != arr[j]) continue;
                duplicate = true;
                break;
            }
            if (duplicate) continue;
            k--;
            if (k == 0) return arr[i];
        }
        return "";
    }
};