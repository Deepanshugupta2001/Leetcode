class Solution {
public:
    int minDeletion(string s, int k) {
        int freq[26]={0};
        for(int i=0;i<s.size();i++){
            freq[s[i]-'a']++;
            // cout<<s[i]<<" ";
        }
        int ctr=0;
        for(int i=0;i<26;i++){
            if(freq[i]!=0) ctr++;
        }
        int ans=0;
        if(ctr<=k) ans=0;
        else if(ctr>k){
            int z=ctr-k;
            while(z--){
                int min=INT_MAX,l=0,m;
            for(int i=0;i<26;i++){
                if(freq[i]!=0 and freq[i]<=min){
                    min=freq[i];
                    // cout<<min<<" ";
                    l=freq[i];
                    m=i;
                    // freq[i]=0;
                }
            }
            freq[m]=0;
            // cout<<l<<" ";
            ans+=l;
            }
        }
            return ans;
        
    }
};