
class Solution {
public:
    string largestNumber(vector<int>& nums) {

        vector<string> arr;

        // Convert integers into strings
        for (int num : nums) {
            arr.push_back(to_string(num));
        }

        // Custom sorting
        sort(arr.begin(), arr.end(), [](string a, string b) {
            return a + b > b + a;
        });

        // Handle the case where all numbers are zero
        if (arr[0] == "0") {
            return "0";
        }

        // Build the largest number
        string result = "";

        for (string s : arr) {
            result += s;
        }

        return result;
    }
};
