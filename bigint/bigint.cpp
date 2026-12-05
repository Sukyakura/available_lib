// [template] https://github.com/Sukyakura/available_lib/blob/main/main_template/main.cpp
/*
       ▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒░                    ░▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒░    
    ░▒▒▒▒▒▒▒▒░     ▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒░                     ░▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒░  
  ░▒░░▒▒▒▒▒        ▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒                     ▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒ 
 ▒░ ▒▒▒▒▒         ▒▒▒▒▒▒▒▒▒▒▒▒▒░░░░░░░░░▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒░                    ░▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒░
▒  ▒▒▒▒░         ▒▒▒▒▒▒▒▒▒▒▒▒░░░░░░░░░░░░▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒░         ░▒     ░▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒
  ▒▒▒▒          ▒▒▒▒▒▒▒▒▒▒▒▒░░░░░░░░░░░░▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒
░▒▒▒▒░         ▒▒▒▒▒▒▒▒▒▒▒▒▒▒░░░░░░░░▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒
▒▒▒▒░        ▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒░░░           ░░░▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒░░░░░▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒
▒▒▒▒       ░▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒░░  ░                        ░░░▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒░░░▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒
▒▒▒▒     ░▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒░░  ░░░▒▒▒▒▒▒▒▒▒▒▒▒▒▒░▒░░░░      ░  ░▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒
▒▒▒    ░▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒░░░░░▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒░░░░░▒▒▒▒▒▒▒░░       ░▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒
▒▒  ▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒░    ░▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒░░░▒▒▒░░░░░▒▒▒▒▒▒▒▒▒▒▒▒▒░     ░▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒
▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒░    ░▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒░░░░░░▒▒░░░░▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒░    ░▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒
▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒    ░▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒░░▒▒▒░░░░░░▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒░    ▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒
▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒░░  ░▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒░░░░░▒▒░░░░░░▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒░   ░▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒
▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒░  ░▒▒▒▒▒▒▒▒▒▒▒░░░░▒▒░░░░░░▒▒░░▒░░▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒    ▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒
▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒  ░░░▒▒▒░░░░▒▒▒░░░░░░▒░░░░░░▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒░  ░▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒
▒▒▒▒▒▒▒▒▒▒▒▒▒▒  ░░░░░▒░░░░░▒▒▒░░░░░░░▒░░░░░░▒▒▒▒▒░▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒░  ░▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒
▒▒▒▒▒▒▒▒▒▒▒▒▒░  ░░░░▒▒░░░░░▒▒▒▒░░░░░░▒▒░░░░░▒▒▒▒▒░░▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒░  ░▒▒▒▒▒▒▒░░░░░░░░
▒▒▒▒▒▒▒▒▒▒▒▒▒░ ░░░░░▒▒░░░░░░▒▒▒▒░░░░░░▒▒▒▒▒▒▒▒▒▒▒▒ ▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒░░   ░      ░     
▒▒▒▒▒▒▒▒▒▒▒▒░░░░░░░▒▒▒░▒▒▒▒▒▒▒▒▒▒░░░░░▒▒▒▒▒▒▒▒▒▒▒▒ ░▒▒▒▒▒▒░▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒░  ░              
▒▒▒▒▒▒▒▒▒▒▒▒▒░░░░░░▒▒▒▒▒▒▒▒░▒▒▒▒▒▒▒░░▒▒▒▒▒▒▒▒▒▒▒▒▒ ░▒░▒▒▒▒ ░▒▒░▒▒▒▒░▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒░                
▒▒▒▒▒▒▒▒▒▒▒▒▒░░░░░░▒▒▒▒▒░▒░░▒▒░▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒░ ░▒ ▒░▒▒░░▒▒░▒▒▒▒░▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒░                
▒▒▒▒▒▒▒▒▒▒▒▒▒▒░░░░░▒▒▒▒▒░░░▒▒▒▒░▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒░░░░░░░▒▒▒▒▒▒▒▒▒▒▒ ░▒▒▒▒▒▒▒▒▒▒▒▒▒▒░                
▒▒▒▒▒▒▒▒▒▒▒▒▒▒░░░░▒▒▒▒▒▒░▒░░▒▒▒▒ ▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒ ░▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒░▒▒▒▒▒▒▒▒▒▒▒▒▒▒░                
▒▒▒▒▒▒▒▒▒▒▒▒▒▒░▒▒▒▒▒▒▒▒▒░░▒  ░░░░ ░▒▒▒▒▒▒▒▒▒▒▒▒▒░▒▒▒▒▒▓▓▓▓▓▓▓▓▓▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒░ ░               
▒▒▒▒▒▒░░      ░░▒▒▒▒▒▒▒▒▒ ░░ ░░░░░░░▒▒▒▒▒▒▒▒▒▒▒▒▒▒░░░▓▓▒▒▒░ ▒▓▓▓▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒░ ░░              
▒▒        ░░  ░░░▒▒▒▒▒▒▒▒  ░▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒      ▓░░   ░▒░░░▓▒▒▒▒░▒▒▒▒▒▒▒▒▒▒▒▒░  ░░             
       ░       ░ ▒▒▒▒░▒▒▒▒░▒▒▒▒▒▓▓▓▒▒▒░ ░▒▒▒░░       ▒░░░░░░░░░░▒░▒▒ ░▒▒▒▒▒▒▒▒▒▒▒▒░   ░░            
     ░          ░ ▒▒▒▒░░░▒▒▒▒▒▒▓▓▒░  ░▒░             ░░ ░░░░░░░░ ░░  ▒▒▒▒▒▒▒▒▒▒▒▒▒▒     ░░          
    ░            ░ ░▒▒▒▒▒▒▒▒▒▒░▒░ ░ ░▒░▒               ░▒░░░░░░░░░░░▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒       ░░        
   ░              ░ ░▒░▒▒▒▒▒▒░ ▒░░░░░░░░░                   ░░░░░░░░░▒░ ░▒▒▒▒▒▒▒▒▒▒░          ░░▒▒▒░
  ░                ░ ░▒░░░░▒▒░  ░ ░░░░░░                    ░░░░░░░░░   ░▒▒▒▒▒▒▒▒▒▒▒░         ░▒░   
  ░                 ░   ░░  ░░   ▒▒░░░░                       ░░░░     ▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒    ░░▒▒▒▒▒   
                 ░     ░░▒▒░   ░░░░░░                                ░▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒   
 ░░             ░     ░▒▒▒▒  ░░░░░░░░           ░░░░░░░░            ░▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒   
  ░           ░      ░▒▒▒▒▒░  ░░░░░░░        ░░   ░▒▒▒░░          ░▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒ 
   ░░               ░▒▒▒▒▒▒▒░             ░░  ░▒▒▒░░░░░░       ░▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒
░░░░    ░░        ░░▒▒▒▒▒▒▒▒▒               ░▒▒░░░░░░░░          ▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒
    ░░   ░░      ░░▒▒▒▒▒▒▒▒▒▒▒░░░░░░░░       ░░░░░░░░░       ░░▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒
░    ░    ░     ░▒▒▒▒▒▒▒░░░           ░                    ░▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒
░    ░    ░    ░▒▒▒▒░░            ░░░░                      ░░▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒░░▒▒▒▒▒▒ ░▒▒▒░░░░
     ░   ░░   ░▒▒░           ░░░▒▒▒▒▒▒▒▒▒░░              ░░░░░░░░░░▒░░▒▒▒▒▒▒▒▒▒▒▒░  ▒▒▒▒▒░░░░░░░░░░░
  ░░░   ░░░░             ░░░▒▒▒▒▒▒▒▒▒▒▒▒▒▒░    ░░░░░░  ░░░░░░░░░░░░░░▒▒▒▒▒▒▒▒▒▒   ░░░▒░░░░░░░░░░░░░░
░░░░  ░░░░░░░░░░░░   ░░▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒      ░  ░    ░░░░░░░░░░░░░░░             ░░░░░░░░░░░░░░░░
   ░░░░  ░░      ░░▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒░   ░  ░░░░░    ░░░░░░░░░░░▒░           ░░░░░░░░░░░░░░░░░░░
            ░     ▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒░░   ░░     ░░░░░░░░░░░░░░░          ░░░░░░░░░░░░░░░░░░░░░░
        ░░░      ░▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒░    ░▒   ░░░░░░░░░░░░░░░░░          ░░░░░░░░░░░░░░░░░░░░░░░░
    ░░           ░▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒░          ▒░░░░░░░░░░░░░░░░░░        ░░░░░░░░░░░░░░░░░░░░░░░░░░░
  ░           ░░░▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒░░▒░         ░░░░░░░░░░░░░░░░         ░░░░░░░░░░░░░░░░░░░░░░░░░░░░
@sukyakura339
*/

# include <bits/stdc++.h>
# include <atcoder/modint>
# include <atcoder/segtree>
# include <atcoder/lazysegtree>
# include <atcoder/dsu>
# include <atcoder/scc>
# include <atcoder/string>
# include <atcoder/twosat>
# include <atcoder/math>
# include <atcoder/convolution>
# include <atcoder/maxflow>
# include <atcoder/mincostflow>
# include <atcoder/fenwicktree>
//# include <regex>

using namespace std;
typedef long long ll;
typedef long double ld;
typedef vector<int> vi;
typedef vector<vector<int>> vvi;
typedef vector<vector<vector<int>>> vvvi;
typedef vector<long long> vl;
typedef vector<vector<long long>> vvl;
typedef vector<vector<vector<long long>>> vvvl;
typedef vector<bool> vb;
typedef vector<vector<bool>> vvb;
typedef vector<vector<vector<bool>>> vvvb;
#define rep(i,n) for(int i=0;i<n;i++)
#define reps(i,m,n) for(int i=m;i<n;i++)
#define repl(i,n) for(ll i=0;i<n;i++)
#define repsl(i,m,n) for(ll i=m;i<n;i++)
#define repr(i,n) for(int i=n-1;i>=0;i--)
#define repsr(i,m,n) for(int i=n-1;i>=m;i--)
#define replr(i,n) for(ll i=n-1;i>=0;i--)
#define repslr(i,m,n) for(ll i=n-1;i>=m;i--)
#define sksort(x) sort(x.begin(), x.end())
#define sksortr(x) sort(x.rbegin(), x.rend())
#define disp(x) cout << x << endl
#define disps(x) cout << x << " "
#define dispm(x) cout << x.val() << endl
#define dispms(x) cout << x.val() << " "
#define dispp(x) cout << x.first << " " << x.second << endl
#define dispe cout << endl
#define dispv(x) for(ll xqzj=0;xqzj<(ll)x.size();xqzj++){disps(x[xqzj]);}dispe
#define dispvv(x) for(ll xqzi=0;xqzi<(ll)x.size();xqzi++){dispv(x[xqzi]);}
#define dispvm(x) for(ll xqzj=0;xqzj<(ll)x.size();xqzj++){disps(x[xqzj].val());}dispe
#define dispvvm(x) for(ll xqzi=0;xqzi<(ll)x.size();xqzi++){dispvm(x[xqzi]);}
#define dispy cout << "Yes" << endl
#define dispn cout << "No" << endl
#define dispyn(x) if(x)dispy;else dispn
#define dispd cout << std::setprecision(20)
#define inp(x) int x;cin>>x
#define inpl(x) ll x;cin>>x
#define inps(x) string x;cin>>x
#define allv(x)  (x).begin(),(x).end()
#define allrv(x)  (x).rbegin(),(x).rend()
#define imax(x,y) x=max(x,y)
#define imin(x,y) x=min(x,y)
#define perm(x,y) vi permv(x);rep(permi,x)permv[permi]=permi;do y while(next_permutation(allv(permv)))
template<typename... Args>void dispx(Args...args){((cout<<args<<" "),...);cout<<endl;}
ll isqrt(ll x){if(x==0)return 0;ll r=sqrtl((ld)x);while((r+1)<=x/(r+1))++r;while(r>x/r)--r;return r;}
template <class T>
using priority_queue_asc = std::priority_queue<T,std::vector<T>,std::greater<T>>;
using mint = atcoder::modint998244353;
//using mint = atcoder::modint1000000007;
//using mint = atcoder::modint;

// https://github.com/Sukyakura/available_lib/blob/main/bigint/bigint.cpp
#ifndef ATCODER_BIGINT_HPP
#define ATCODER_BIGINT_HPP 1

#include <atcoder/convolution>
#include <atcoder/modint>

#include <algorithm>
#include <cstddef>
#include <cstdint>
#include <iostream>
#include <stdexcept>
#include <string>
#include <type_traits>
#include <utility>
#include <vector>

namespace atcoder {

/**
 * @brief 任意精度整数
 *
 * 符号付き整数を 10^9 進数の配列で管理する。
 * 乗算は筆算 / Karatsuba 法 / ACL の NTT 畳み込みを使い分ける。
 * 除算・剰余は正規化付き筆算 (Knuth's Algorithm D) で計算する。
 *
 * C++17 以降に対応。
 * 除算・剰余は C++ の整数型と同じく 0 方向への切り捨て。
 */
struct bigint {
public:
    using digit_type = std::uint32_t;
    using size_type = std::size_t;
    static constexpr digit_type BASE = 1'000'000'000;

private:
    static constexpr digit_type CONV_BASE = 1000;
    static constexpr size_type NAIVE_MUL_THRESHOLD = 70;
    static constexpr size_type NTT_MUL_THRESHOLD = 512;
    static constexpr size_type CONV_MAX_SIZE = size_type(1) << 24;

    int sign_ = 0; // -1, 0, +1
    std::vector<digit_type> digits_; // little-endian; zero is an empty vector

    void normalize() {
        while (!digits_.empty() && digits_.back() == 0) digits_.pop_back();
        if (digits_.empty()) sign_ = 0;
        else if (sign_ == 0) sign_ = 1;
    }

    static void normalize_digits(std::vector<digit_type>& a) {
        while (!a.empty() && a.back() == 0) a.pop_back();
    }

    static int compare_abs(const std::vector<digit_type>& a,
                           const std::vector<digit_type>& b) {
        if (a.size() != b.size()) return a.size() < b.size() ? -1 : 1;
        for (size_type i = a.size(); i-- > 0;) {
            if (a[i] != b[i]) return a[i] < b[i] ? -1 : 1;
        }
        return 0;
    }

    static std::vector<digit_type> add_abs(const std::vector<digit_type>& a,
                                           const std::vector<digit_type>& b) {
        const size_type n = std::max(a.size(), b.size());
        std::vector<digit_type> result;
        result.reserve(n + 1);
        std::uint64_t carry = 0;
        for (size_type i = 0; i < n; ++i) {
            std::uint64_t cur = carry;
            if (i < a.size()) cur += a[i];
            if (i < b.size()) cur += b[i];
            result.push_back(static_cast<digit_type>(cur % BASE));
            carry = cur / BASE;
        }
        if (carry) result.push_back(static_cast<digit_type>(carry));
        return result;
    }

    // Requires |a| >= |b|.
    static std::vector<digit_type> subtract_abs(const std::vector<digit_type>& a,
                                                const std::vector<digit_type>& b) {
        std::vector<digit_type> result(a.size());
        std::int64_t borrow = 0;
        for (size_type i = 0; i < a.size(); ++i) {
            std::int64_t cur = static_cast<std::int64_t>(a[i]) - borrow;
            if (i < b.size()) cur -= b[i];
            if (cur < 0) {
                cur += BASE;
                borrow = 1;
            } else {
                borrow = 0;
            }
            result[i] = static_cast<digit_type>(cur);
        }
        normalize_digits(result);
        return result;
    }

    static std::vector<digit_type> multiply_small(const std::vector<digit_type>& a,
                                                  digit_type m) {
        if (a.empty() || m == 0) return {};
        std::vector<digit_type> result;
        result.reserve(a.size() + 1);
        std::uint64_t carry = 0;
        for (digit_type x : a) {
            const std::uint64_t cur = static_cast<std::uint64_t>(x) * m + carry;
            result.push_back(static_cast<digit_type>(cur % BASE));
            carry = cur / BASE;
        }
        if (carry) result.push_back(static_cast<digit_type>(carry));
        return result;
    }

    static std::pair<std::vector<digit_type>, digit_type>
    divide_small(const std::vector<digit_type>& a, digit_type d) {
        std::vector<digit_type> quotient(a.size(), 0);
        std::uint64_t remainder = 0;
        for (size_type i = a.size(); i-- > 0;) {
            const std::uint64_t cur = remainder * BASE + a[i];
            quotient[i] = static_cast<digit_type>(cur / d);
            remainder = cur % d;
        }
        normalize_digits(quotient);
        return {std::move(quotient), static_cast<digit_type>(remainder)};
    }

    static std::vector<digit_type> multiply_naive(const std::vector<digit_type>& a,
                                                  const std::vector<digit_type>& b) {
        if (a.empty() || b.empty()) return {};
        std::vector<digit_type> result(a.size() + b.size(), 0);
        for (size_type i = 0; i < a.size(); ++i) {
            std::uint64_t carry = 0;
            for (size_type j = 0; j < b.size(); ++j) {
                const std::uint64_t cur = result[i + j]
                    + static_cast<std::uint64_t>(a[i]) * b[j] + carry;
                result[i + j] = static_cast<digit_type>(cur % BASE);
                carry = cur / BASE;
            }
            size_type k = i + b.size();
            while (carry != 0) {
                const std::uint64_t cur = result[k] + carry;
                result[k] = static_cast<digit_type>(cur % BASE);
                carry = cur / BASE;
                ++k;
            }
        }
        normalize_digits(result);
        return result;
    }

    static bool can_use_convolution(size_type n, size_type m) {
        // Each BASE=1000^3 limb is expanded to three coefficients.
        // Both selected NTT moduli support lengths up to 2^24.
        const size_type max_sum = (CONV_MAX_SIZE + 1) / 3;
        return n <= max_sum && m <= max_sum - n;
    }

    static std::vector<digit_type>
    multiply_convolution(const std::vector<digit_type>& a,
                         const std::vector<digit_type>& b) {
        static constexpr unsigned int MOD1 = 754'974'721; // supports 2^24
        static constexpr unsigned int MOD2 = 167'772'161; // supports 2^25
        using mint2 = static_modint<MOD2>;

        std::vector<int> x(3 * a.size()), y(3 * b.size());
        for (size_type i = 0; i < a.size(); ++i) {
            x[3 * i] = a[i] % CONV_BASE;
            x[3 * i + 1] = (a[i] / CONV_BASE) % CONV_BASE;
            x[3 * i + 2] = a[i] / (CONV_BASE * CONV_BASE);
        }
        for (size_type i = 0; i < b.size(); ++i) {
            y[3 * i] = b[i] % CONV_BASE;
            y[3 * i + 1] = (b[i] / CONV_BASE) % CONV_BASE;
            y[3 * i + 2] = b[i] / (CONV_BASE * CONV_BASE);
        }
        while (!x.empty() && x.back() == 0) x.pop_back();
        while (!y.empty() && y.back() == 0) y.pop_back();

        // c[k] <= min(|x|, |y|) * 999^2 < 2^23 * 10^6 < MOD1 * MOD2.
        // Therefore two modular convolutions plus CRT recover every coefficient exactly.
        const std::vector<int> c1 = convolution<MOD1>(x, y);
        const std::vector<int> c2 = convolution<MOD2>(x, y);
        static const mint2 inv_mod1 = mint2(MOD1).inv();

        std::vector<digit_type> base1000;
        base1000.reserve(c1.size() + 16);
        std::uint64_t carry = 0;
        for (size_type i = 0; i < c1.size(); ++i) {
            const mint2 t = (mint2(c2[i]) - mint2(c1[i])) * inv_mod1;
            const std::uint64_t coefficient =
                static_cast<std::uint64_t>(static_cast<unsigned int>(c1[i]))
                + static_cast<std::uint64_t>(MOD1) * t.val();
            const std::uint64_t cur = coefficient + carry;
            base1000.push_back(static_cast<digit_type>(cur % CONV_BASE));
            carry = cur / CONV_BASE;
        }
        while (carry != 0) {
            base1000.push_back(static_cast<digit_type>(carry % CONV_BASE));
            carry /= CONV_BASE;
        }

        // BASE = 1000^3, so every three base-1000 digits form one limb.
        std::vector<digit_type> result((base1000.size() + 2) / 3, 0);
        for (size_type i = 0; i < base1000.size(); ++i) {
            result[i / 3] += static_cast<digit_type>(
                base1000[i] * (i % 3 == 0 ? 1 : (i % 3 == 1 ? 1000 : 1'000'000)));
        }
        normalize_digits(result);
        return result;
    }

    static void add_shifted(std::vector<digit_type>& result,
                            const std::vector<digit_type>& value,
                            size_type shift) {
        std::uint64_t carry = 0;
        size_type i = 0;
        for (; i < value.size(); ++i) {
            const size_type pos = shift + i;
            if (pos >= result.size()) result.resize(pos + 1, 0);
            const std::uint64_t cur = static_cast<std::uint64_t>(result[pos])
                                    + value[i] + carry;
            result[pos] = static_cast<digit_type>(cur % BASE);
            carry = cur / BASE;
        }
        size_type pos = shift + i;
        while (carry != 0) {
            if (pos >= result.size()) result.push_back(0);
            const std::uint64_t cur = result[pos] + carry;
            result[pos] = static_cast<digit_type>(cur % BASE);
            carry = cur / BASE;
            ++pos;
        }
    }

    static std::vector<digit_type> multiply_karatsuba(
        const std::vector<digit_type>& a,
        const std::vector<digit_type>& b) {
        const size_type n = std::max(a.size(), b.size());
        const size_type m = n / 2;

        const size_type a0_size = std::min(m, a.size());
        const size_type b0_size = std::min(m, b.size());
        std::vector<digit_type> a0(a.begin(), a.begin() + a0_size);
        std::vector<digit_type> a1(a.begin() + a0_size, a.end());
        std::vector<digit_type> b0(b.begin(), b.begin() + b0_size);
        std::vector<digit_type> b1(b.begin() + b0_size, b.end());

        const std::vector<digit_type> z0 = multiply_abs(a0, b0);
        const std::vector<digit_type> z2 = multiply_abs(a1, b1);
        std::vector<digit_type> z1 = multiply_abs(add_abs(a0, a1), add_abs(b0, b1));
        z1 = subtract_abs(z1, z0);
        z1 = subtract_abs(z1, z2);

        std::vector<digit_type> result;
        result.reserve(a.size() + b.size() + 1);
        add_shifted(result, z0, 0);
        add_shifted(result, z1, m);
        add_shifted(result, z2, 2 * m);
        normalize_digits(result);
        return result;
    }

    // Handles highly unbalanced operands without padding the smaller one.
    static std::vector<digit_type> multiply_lopsided(
        const std::vector<digit_type>& a,
        const std::vector<digit_type>& b) {
        const std::vector<digit_type>* large = &a;
        const std::vector<digit_type>* small = &b;
        if (large->size() < small->size()) std::swap(large, small);

        std::vector<digit_type> result;
        result.reserve(large->size() + small->size() + 1);
        const size_type block = small->size();
        for (size_type offset = 0; offset < large->size(); offset += block) {
            const size_type len = std::min(block, large->size() - offset);
            std::vector<digit_type> part(large->begin() + offset,
                                         large->begin() + offset + len);
            add_shifted(result, multiply_abs(part, *small), offset);
        }
        normalize_digits(result);
        return result;
    }

    static std::vector<digit_type> multiply_abs(const std::vector<digit_type>& a,
                                                const std::vector<digit_type>& b) {
        if (a.empty() || b.empty()) return {};
        const size_type n = std::min(a.size(), b.size());
        const size_type m = std::max(a.size(), b.size());

        if (n <= NAIVE_MUL_THRESHOLD) return multiply_naive(a, b);
        if (m > 2 * n) return multiply_lopsided(a, b);
        if (n >= NTT_MUL_THRESHOLD && can_use_convolution(a.size(), b.size())) {
            return multiply_convolution(a, b);
        }
        // Also serves as the fallback when ACL's maximum transform length is exceeded.
        return multiply_karatsuba(a, b);
    }

    // Returns (quotient, remainder) for nonnegative magnitudes.
    // Multi-limb division uses normalized long division (Knuth's Algorithm D).
    static std::pair<std::vector<digit_type>, std::vector<digit_type>>
    divide_abs(const std::vector<digit_type>& a,
               const std::vector<digit_type>& b) {
        if (b.empty()) throw std::domain_error("bigint: division by zero");
        if (a.empty()) return {{}, {}};
        const int cmp = compare_abs(a, b);
        if (cmp < 0) return {{}, a};
        if (cmp == 0) return {{1}, {}};

        if (b.size() == 1) {
            auto qr = divide_small(a, b[0]);
            std::vector<digit_type> remainder;
            if (qr.second != 0) remainder.push_back(qr.second);
            return {std::move(qr.first), std::move(remainder)};
        }

        const digit_type norm = static_cast<digit_type>(BASE / (b.back() + 1ULL));
        std::vector<digit_type> u = multiply_small(a, norm);
        const std::vector<digit_type> v = multiply_small(b, norm);
        const size_type n = u.size();
        const size_type m = v.size();
        u.push_back(0);

        std::vector<digit_type> quotient(n - m + 1, 0);
        for (size_type jj = n - m + 1; jj-- > 0;) {
            const size_type j = jj;
            const std::uint64_t numerator =
                static_cast<std::uint64_t>(u[j + m]) * BASE + u[j + m - 1];
            std::uint64_t qhat = numerator / v[m - 1];
            std::uint64_t rhat = numerator % v[m - 1];

            if (qhat >= BASE) {
                qhat = BASE - 1;
                rhat += v[m - 1];
            }
            while (m > 1 && rhat < BASE
                   && qhat * v[m - 2] > rhat * BASE + u[j + m - 2]) {
                --qhat;
                rhat += v[m - 1];
            }

            std::uint64_t borrow = 0;
            for (size_type i = 0; i < m; ++i) {
                const std::uint64_t product = qhat * v[i] + borrow;
                const std::uint64_t low = product % BASE;
                borrow = product / BASE;
                if (u[j + i] < low) {
                    u[j + i] = static_cast<digit_type>(u[j + i] + BASE - low);
                    ++borrow;
                } else {
                    u[j + i] = static_cast<digit_type>(u[j + i] - low);
                }
            }

            std::int64_t top = static_cast<std::int64_t>(u[j + m])
                             - static_cast<std::int64_t>(borrow);
            if (top < 0) {
                --qhat;
                u[j + m] = static_cast<digit_type>(top + BASE);
                std::uint64_t carry = 0;
                for (size_type i = 0; i < m; ++i) {
                    const std::uint64_t sum =
                        static_cast<std::uint64_t>(u[j + i]) + v[i] + carry;
                    if (sum >= BASE) {
                        u[j + i] = static_cast<digit_type>(sum - BASE);
                        carry = 1;
                    } else {
                        u[j + i] = static_cast<digit_type>(sum);
                        carry = 0;
                    }
                }
                u[j + m] = static_cast<digit_type>((u[j + m] + carry) % BASE);
            } else {
                u[j + m] = static_cast<digit_type>(top);
            }
            quotient[j] = static_cast<digit_type>(qhat);
        }

        normalize_digits(quotient);
        std::vector<digit_type> remainder(u.begin(), u.begin() + m);
        remainder = divide_small(remainder, norm).first;
        normalize_digits(remainder);
        return {std::move(quotient), std::move(remainder)};
    }

    void assign_string(const std::string& s) {
        if (s.empty()) throw std::invalid_argument("bigint: empty string");

        size_type pos = 0;
        int parsed_sign = 1;
        if (s[pos] == '+' || s[pos] == '-') {
            if (s[pos] == '-') parsed_sign = -1;
            ++pos;
        }
        if (pos == s.size()) throw std::invalid_argument("bigint: sign without digits");

        for (size_type i = pos; i < s.size(); ++i) {
            if (s[i] < '0' || s[i] > '9') {
                throw std::invalid_argument("bigint: invalid decimal string");
            }
        }

        std::vector<digit_type> parsed;
        parsed.reserve((s.size() - pos + 8) / 9);
        for (size_type end = s.size(); end > pos;) {
            const size_type begin = (end - pos > 9 ? end - 9 : pos);
            digit_type chunk = 0;
            for (size_type i = begin; i < end; ++i) {
                chunk = static_cast<digit_type>(chunk * 10 + (s[i] - '0'));
            }
            parsed.push_back(chunk);
            end = begin;
        }
        digits_ = std::move(parsed);
        sign_ = parsed_sign;
        normalize();
    }

public:
    bigint() = default;

    bigint(bool value) : sign_(value ? 1 : 0) {
        if (value) digits_.push_back(1);
    }

    template <class T,
              std::enable_if_t<std::is_integral_v<T> && !std::is_same_v<T, bool>, int> = 0>
    bigint(T value) {
        using U = std::make_unsigned_t<T>;
        U x;
        if constexpr (std::is_signed_v<T>) {
            if (value < 0) {
                sign_ = -1;
                // Also handles the minimum value of a signed integer type.
                x = U(0) - static_cast<U>(value);
            } else {
                sign_ = (value == 0 ? 0 : 1);
                x = static_cast<U>(value);
            }
        } else {
            sign_ = (value == 0 ? 0 : 1);
            x = value;
        }
        while (x != 0) {
            digits_.push_back(static_cast<digit_type>(x % BASE));
            x /= BASE;
        }
    }

    bigint(const std::string& s) { assign_string(s); }
    bigint(const char* s) { assign_string(std::string(s)); }

    int sign() const { return sign_; }
    bool is_zero() const { return sign_ == 0; }

    static int compare(const bigint& a, const bigint& b) {
        if (a.sign_ != b.sign_) return a.sign_ < b.sign_ ? -1 : 1;
        if (a.sign_ == 0) return 0;
        const int cmp = compare_abs(a.digits_, b.digits_);
        return a.sign_ > 0 ? cmp : -cmp;
    }

    bigint abs() const {
        bigint result = *this;
        if (result.sign_ < 0) result.sign_ = 1;
        return result;
    }

    std::string to_string() const {
        if (sign_ == 0) return "0";
        std::string result = (sign_ < 0 ? "-" : "");
        result += std::to_string(digits_.back());
        for (size_type i = digits_.size() - 1; i-- > 0;) {
            const std::string part = std::to_string(digits_[i]);
            result.append(9 - part.size(), '0');
            result += part;
        }
        return result;
    }

    explicit operator bool() const { return sign_ != 0; }

    bigint operator+() const { return *this; }
    bigint operator-() const {
        bigint result = *this;
        result.sign_ = -result.sign_;
        return result;
    }

    bigint& operator+=(const bigint& rhs) {
        if (rhs.sign_ == 0) return *this;
        if (sign_ == 0) {
            *this = rhs;
            return *this;
        }
        if (sign_ == rhs.sign_) {
            digits_ = add_abs(digits_, rhs.digits_);
            return *this;
        }

        const int cmp = compare_abs(digits_, rhs.digits_);
        if (cmp == 0) {
            digits_.clear();
            sign_ = 0;
        } else if (cmp > 0) {
            digits_ = subtract_abs(digits_, rhs.digits_);
        } else {
            digits_ = subtract_abs(rhs.digits_, digits_);
            sign_ = rhs.sign_;
        }
        normalize();
        return *this;
    }

    bigint& operator-=(const bigint& rhs) {
        return *this += -rhs;
    }

    bigint& operator*=(const bigint& rhs) {
        if (sign_ == 0 || rhs.sign_ == 0) {
            digits_.clear();
            sign_ = 0;
            return *this;
        }
        const int result_sign = sign_ * rhs.sign_;
        std::vector<digit_type> result = multiply_abs(digits_, rhs.digits_);
        digits_ = std::move(result);
        sign_ = digits_.empty() ? 0 : result_sign;
        return *this;
    }

    bigint& operator/=(const bigint& rhs) {
        if (rhs.sign_ == 0) throw std::domain_error("bigint: division by zero");
        if (sign_ == 0) return *this;
        const int result_sign = sign_ * rhs.sign_;
        auto qr = divide_abs(digits_, rhs.digits_);
        digits_ = std::move(qr.first);
        sign_ = digits_.empty() ? 0 : result_sign;
        return *this;
    }

    bigint& operator%=(const bigint& rhs) {
        if (rhs.sign_ == 0) throw std::domain_error("bigint: division by zero");
        if (sign_ == 0) return *this;
        const int result_sign = sign_;
        auto qr = divide_abs(digits_, rhs.digits_);
        digits_ = std::move(qr.second);
        sign_ = digits_.empty() ? 0 : result_sign;
        return *this;
    }

    bigint& operator++() { return *this += 1; }
    bigint operator++(int) { bigint old = *this; ++*this; return old; }
    bigint& operator--() { return *this -= 1; }
    bigint operator--(int) { bigint old = *this; --*this; return old; }

    friend bool operator==(const bigint& a, const bigint& b) {
        return a.sign_ == b.sign_ && a.digits_ == b.digits_;
    }
    friend bool operator!=(const bigint& a, const bigint& b) { return !(a == b); }
    friend bool operator<(const bigint& a, const bigint& b) { return bigint::compare(a, b) < 0; }
    friend bool operator<=(const bigint& a, const bigint& b) { return bigint::compare(a, b) <= 0; }
    friend bool operator>(const bigint& a, const bigint& b) { return bigint::compare(a, b) > 0; }
    friend bool operator>=(const bigint& a, const bigint& b) { return bigint::compare(a, b) >= 0; }

    friend bigint operator+(bigint lhs, const bigint& rhs) { lhs += rhs; return lhs; }
    friend bigint operator-(bigint lhs, const bigint& rhs) { lhs -= rhs; return lhs; }
    friend bigint operator*(bigint lhs, const bigint& rhs) { lhs *= rhs; return lhs; }
    friend bigint operator/(bigint lhs, const bigint& rhs) { lhs /= rhs; return lhs; }
    friend bigint operator%(bigint lhs, const bigint& rhs) { lhs %= rhs; return lhs; }

    // Computes quotient and remainder with a single division.
    static std::pair<bigint, bigint> divmod(const bigint& a, const bigint& b) {
        if (b.sign_ == 0) throw std::domain_error("bigint: division by zero");
        auto qr = divide_abs(a.digits_, b.digits_);
        bigint quotient, remainder;
        quotient.digits_ = std::move(qr.first);
        remainder.digits_ = std::move(qr.second);
        quotient.sign_ = quotient.digits_.empty() ? 0 : a.sign_ * b.sign_;
        remainder.sign_ = remainder.digits_.empty() ? 0 : a.sign_;
        return {std::move(quotient), std::move(remainder)};
    }

    friend std::ostream& operator<<(std::ostream& os, const bigint& value) {
        return os << value.to_string();
    }

    friend std::istream& operator>>(std::istream& is, bigint& value) {
        std::string s;
        if (!(is >> s)) return is;
        try {
            value.assign_string(s);
        } catch (const std::invalid_argument&) {
            is.setstate(std::ios::failbit);
        }
        return is;
    }
};

inline int compare(const bigint& a, const bigint& b) {
    return bigint::compare(a, b);
}

inline std::pair<bigint, bigint> divmod(const bigint& a, const bigint& b) {
    return bigint::divmod(a, b);
}

inline bigint abs(const bigint& x) { return x.abs(); }

inline bigint gcd(bigint a, bigint b) {
    a = a.abs();
    b = b.abs();
    while (b != 0) {
        bigint r = a % b;
        a = std::move(b);
        b = std::move(r);
    }
    return a;
}

inline bigint pow(bigint base, std::uint64_t exponent) {
    bigint result = 1;
    while (exponent != 0) {
        if (exponent & 1) result *= base;
        exponent >>= 1;
        if (exponent != 0) base *= base;
    }
    return result;
}

} // namespace atcoder

#endif // ATCODER_BIGINT_HPP

int main(){
    inpl(n);
    atcoder::bigint a=n;
    int ans=0;
    while(a!=1){
        disp(a);
        if(a%2==0)a/=2;
        else a=a*3+1;
        ans++;
    }
    disp(ans);
}