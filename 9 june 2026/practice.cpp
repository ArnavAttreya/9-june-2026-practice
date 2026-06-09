// so today i have solved 5 string questions including 1 variable 
// sized slinding window hard question

// 5 string questions

// leetcode 49. Group Anagrams
// class Solution {
// public:
//     vector<vector<string>> groupAnagrams(vector<string>& strs) {
//         vector<vector<string>> ans;
//         unordered_map<string,vector<string>> mp;
//         for(int i=0;i<strs.size();i++){
//             string temp = strs[i];
//             sort(temp.begin(),temp.end());
//             mp[temp].push_back(strs[i]);
//         }
//         for(auto it : mp){
//             ans.push_back(it.second);
//         }
//         return ans;
//     }
// };


// leetcode 438. Find All Anagrams in a String
// (brute force)
// class Solution {
// public:
//     vector<int> findAnagrams(string s, string p) {
//         int l = 0;
//         int r = p.size()-1;
//         sort(p.begin(),p.end());
//         vector<int> ans;
//         while(r < s.size()){
//             string temp = s.substr(l,r - l + 1);
//             sort(temp.begin(),temp.end());
//             if(temp == p){
//                ans.push_back(l);
//             }
//             l++;
//             r++;
//         }
//         return ans;
//     }
// };


// gfg Encode and Decode Strings
// class Solution {
//   public:
//     string encode(vector<string>& arr) {
//         string encode = "";
//         for(int i=0;i<arr.size();i++){
//             encode += to_string(arr[i].size());
//             encode += "/:";
//             encode += arr[i];
//         }
//         return encode;
//     }

//     vector<string> decode(string& s) {
//         vector<string> ans;
//         int i = 0;
//         while(i<s.size()){
//           string len = "";
//            while(s[i] != '/'){
//             len += s[i];
//             i++;
//            }
//           int length = stoi(len);
//           i += 2;
//           string subs = s.substr(i,length);
//           ans.push_back(subs);
//           i += length;
//         }
//         return ans;
//     }
// };


// leetcode 647. Palindromic Substrings
// (without memoization)
// class Solution {
// public:
//     bool solve(int i,int j, string &s){
//         if(i>=j) return 1;
//         if(s[i] == s[j]) return solve(i+1,j-1,s);
//         return 0;
//     }
//     int countSubstrings(string s) {
//         int cnt = 0;
//         for(int i=0;i<s.size();i++){
//             for(int j=i;j<s.size();j++){
//                 if(solve(i,j,s) == true){
//                     cnt++;
//                 }
//             }
//         }
//         return cnt;
//     }
// };

// (with memoization)
// class Solution {
// public:
//     int t[1001][1001];
//     bool solve(int i,int j, string &s){
//         if(i>=j) return 1;
//         if(t[i][j] != -1) return t[i][j];
//         if(s[i] == s[j]) return t[i][j] = solve(i+1,j-1,s);
//         return t[i][j] = 0;
//     }
//     int countSubstrings(string s) {
//         int cnt = 0;
//         memset(t,-1,sizeof(t));
//         for(int i=0;i<s.size();i++){
//             for(int j=i;j<s.size();j++){
//                 if(solve(i,j,s) == true){
//                     cnt++;
//                 }
//             }
//         }
//         return cnt;
//     }
// };


// leetcode 76. Minimum Window Substring
// class Solution {
// public:
//     string minWindow(string s, string t) {
//         string ans = "";
//         if(t.size()>s.size()) return ans;
//         unordered_map<char,int> mp;
//         for(int i=0;i<t.size();i++){
//             mp[t[i]]++;
//         }
//         int reqcount = t.size();
//         int i = 0;
//         int j = 0;
//         int minWindowSize = INT_MAX;
//         int start = 0;
//         while(j<s.size()){
//             char ch = s[j];
//             if(mp[ch]>0) reqcount--;
//             mp[ch]--;
//             while(reqcount == 0){
//                 int curr = j - i + 1;
//                 if(minWindowSize > curr){
//                    minWindowSize = curr;
//                    start = i;
//                 }
//                 mp[s[i]]++;
//                 if(mp[s[i]] > 0){
//                     reqcount++;
//                 }
//                 i++; 
//             }
//             j++;
//         }
//         if(minWindowSize == INT_MAX) return "";
//         return s.substr(start,minWindowSize);
//     }
// };