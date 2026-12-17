class Solution {
public:
    string reverseWords(string s) {
        int i=0;
        int N=s.size();
        int j;
        for(int k=0;k<=N;k++){
            if(isspace(s[k]) || k==N){
                j=k+1;
                while(i<k){
                    swap(s[i],s[k-1]);
                    i++;
                    k--;
                }
                
            }
            i=j;
        }
         return s;
    }
};