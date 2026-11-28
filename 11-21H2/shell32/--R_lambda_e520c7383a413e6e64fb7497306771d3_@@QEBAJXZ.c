/*
 * XREFs of ??R_lambda_e520c7383a413e6e64fb7497306771d3_@@QEBAJXZ @ 0x1805FC2A0
 * Callers:
 *     ?GetBanner@StorageProviderBanners@@UEAAJPEBG0PEAPEAG@Z @ 0x1805FC5F0 (-GetBanner@StorageProviderBanners@@UEAAJPEBG0PEAPEAG@Z.c)
 * Callees:
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180011918 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHKEY__@@PEBG1@Z @ 0x180011A4C (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHK.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800D2084 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall _lambda_e520c7383a413e6e64fb7497306771d3_::operator()(__int64 a1)
{
  _QWORD **v1; // rdi
  int v2; // eax
  unsigned int v3; // ebx
  int v4; // eax
  __int64 v5; // rcx
  __int64 v7; // [rsp+30h] [rbp-40h] BYREF
  __int64 v8; // [rsp+38h] [rbp-38h]
  __int64 v9; // [rsp+40h] [rbp-30h]
  const WCHAR *v10[3]; // [rsp+48h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  v1 = *(_QWORD ***)a1;
  ***(_QWORD ***)a1 = 0LL;
  memset(v10, 0, sizeof(v10));
  v2 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
         (__int64)v10,
         (__int64)L"%s\\%s\\%s",
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\BannerStore",
         **(_QWORD **)(a1 + 8),
         **(_QWORD **)(a1 + 16));
  v3 = v2;
  if ( v2 >= 0 )
  {
    v7 = 0LL;
    v8 = 0LL;
    v9 = 0LL;
    v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
           (__int64)&v7,
           HKEY_CURRENT_USER,
           v10[0],
           (__int64)L"contentId");
    v3 = v4;
    if ( v4 >= 0 )
    {
      v5 = v7;
      v7 = 0LL;
      v9 = 0LL;
      v8 = 0LL;
      **v1 = v5;
      v3 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x4E,
        (int)"shell\\shell32\\banners\\storageproviderbanners.cpp",
        (const char *)(unsigned int)v4);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v7);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4C,
      (int)"shell\\shell32\\banners\\storageproviderbanners.cpp",
      (const char *)(unsigned int)v2);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v10);
  return v3;
}
