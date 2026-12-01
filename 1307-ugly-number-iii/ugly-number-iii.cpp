using l1= long long;
class Solution {
public:
    int nthUglyNumber(l1 n, l1 a, l1 b, l1 c) {
        l1 ab=lcm(a,b),bc=lcm(b,c);
        l1 ac=lcm(a,c),abc=lcm(ab,c);

        auto freq =[&](l1 x){
            return x/a+x/b+x/c-x/ab-x/bc-x/ac+x/abc;
        };
        int lo=1;
        int hi = min(1LL *min({a,b,c})*n,2000000000LL);
        
        while(lo<hi){
            int mid=lo+(hi-lo)/2;
            freq(mid)<n?lo=mid+1:hi=mid;
        }
        return lo;
        
    }
};