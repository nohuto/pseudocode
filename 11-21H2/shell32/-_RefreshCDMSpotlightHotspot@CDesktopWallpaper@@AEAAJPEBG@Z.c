/*
 * XREFs of ?_RefreshCDMSpotlightHotspot@CDesktopWallpaper@@AEAAJPEBG@Z @ 0x18055D158
 * Callers:
 *     ?_SetSpotlightContent@CDesktopWallpaper@@AEAAJPEBG00@Z @ 0x1801313F0 (-_SetSpotlightContent@CDesktopWallpaper@@AEAAJPEBG00@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18007230C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800D2084 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_c5362b082e36ec33ad1e438390799ba3___ @ 0x18012280C (Windows--Internal--ComTaskPool--QueueTask__lambda_c5362b082e36ec33ad1e438390799ba3___.c)
 *     _lambda_c5362b082e36ec33ad1e438390799ba3_::__lambda_c5362b082e36ec33ad1e438390799ba3_ @ 0x180122B84 (_lambda_c5362b082e36ec33ad1e438390799ba3_--__lambda_c5362b082e36ec33ad1e438390799ba3_.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CDesktopWallpaper::_RefreshCDMSpotlightHotspot(CDesktopWallpaper *this, const unsigned __int16 *a2)
{
  int v3; // eax
  __int64 v4; // rcx
  int v5; // ebx
  unsigned __int64 v6; // r9
  __int64 v7; // rdx
  __int64 v8; // rax
  _QWORD v10[4]; // [rsp+20h] [rbp-60h] BYREF
  char v11; // [rsp+40h] [rbp-40h]
  CDesktopWallpaper *v12; // [rsp+48h] [rbp-38h]
  __int64 v13; // [rsp+50h] [rbp-30h] BYREF
  __int64 v14; // [rsp+58h] [rbp-28h]
  __int64 v15; // [rsp+60h] [rbp-20h]
  char v16; // [rsp+68h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]

  v13 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  v16 = 0;
  v3 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         (__int64)&v13,
         a2,
         0xFFFFFFFFFFFFFFFFuLL);
  v5 = v3;
  if ( v3 >= 0 )
  {
    v10[0] = this;
    v10[2] = v14;
    v10[3] = v15;
    v8 = v13;
    v13 = 0LL;
    v15 = 0LL;
    v14 = 0LL;
    v10[1] = v8;
    v11 = 0;
    v16 = 1;
    v12 = this;
    v5 = Windows::Internal::ComTaskPool::QueueTask__lambda_c5362b082e36ec33ad1e438390799ba3___(v4, (__int64)v10);
    lambda_c5362b082e36ec33ad1e438390799ba3_::__lambda_c5362b082e36ec33ad1e438390799ba3_((__int64)v10);
    if ( v5 >= 0 )
    {
      v5 = 0;
      goto LABEL_7;
    }
    v6 = (unsigned int)v5;
    v7 = 2628LL;
  }
  else
  {
    v6 = (unsigned int)v3;
    v7 = 2489LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v7,
    (int)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
    (const char *)v6);
LABEL_7:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
  return (unsigned int)v5;
}
