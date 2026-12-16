//筛法求[0,MAXV]中的质数
const size_t MAXV=100'000U;
vector<bool> isPrime(MAXV+1U,true);
vector<int> vprime;
int init=[]{
    isPrime[0U]=isPrime[1U]=false;
    for(size_t i=2U;i<=MAXV;++i){
        if(isPrime[i]){
            vprime.push_back(i);
            for(size_t j=i*i;j<=MAXV;j+=i){
                isPrime[j]=false;
            }
        }
    }
    return 0;
}();

const int MAXV=100000;
vector<bool> isPrime(MAXV+1U,true);
vector<int> vprime;
vector<vector<int>> mpf;//质因数
int init=[]{
    isPrime[0U]=isPrime[1U]=false;
    for(size_t i=2U;i<=MAXV;++i){
        if(isPrime[i]){
            vprime.push_back(i);
            for(size_t j=i*i;j<=MAXV;j+=i){
                isPrime[j]=false;
            }
        }
    }
    mpf.assign(MAXV+1U,vector<int>());
    for(size_t i=2U;i<=MAXV;++i){
        if(isPrime[i]){
            for(size_t j=i;j<=MAXV;j+=i){
                mpf[j].push_back(i);
            }
        }
    }
    return 0;
}();

//1000以内质数:
const static vector<int> vprime={2,3,5,7,11,13,17,19,23,29,31,37,41,43,47,53,59,61,67,71,73,79,83,89,97,
    101,103,107,109,113,127,131,137,139,149,151,157,163,167,173,179,181,191,193,197,199,
    211,223,227,229,233,239,241,251,257,263,269,271,277,281,283,293,
    307,311,313,317,331,337,347,349,353,359,367,373,379,383,389,397,
    401,409,419,421,431,433,439,443,449,457,461,463,467,479,487,491,499,
    503,509,521,523,541,547,557,563,569,571,577,587,593,599,
    601,607,613,617,619,631,641,643,647,653,659,661,673,677,683,691,
    701,709,719,727,733,739,743,751,757,761,769,773,787,797,
    809,811,821,823,827,829,839,853,857,859,863,877,881,883,887,
    907,911,919,929,937,941,947,953,967,971,977,983,991,997};

//质因数分解
vector<array<int,2>> Decompose(int a)
{
    vector<array<int,2>> vp;
    for(int p:vprime)
    {
        if(a==1) break;
        if(a%p==0)
        {
            int c=1;
            for(a/=p;a%p==0;++c,a/=p);
            vp.push_back({p,c});
        }
    }
    if(a>1) vp.push_back({a,1});
    return vp;
}

//多个数的最小公倍数,lcm(a,b,c)=lcm(lcm(a,b),c)
long long l=1;
for(int i=0;i<n;++i){
    l*=a[i]/gcd(l,a[i]);
}
