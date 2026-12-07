/*
 * XREFs of ??R_lambda_e520c7383a413e6e64fb7497306771d3_@@QEBAJXZ
 * Callers:
 *     ?GetBanner@StorageProviderBanners@@UEAAJPEBG0PEAPEAG@Z
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHKEY__@@PEBG1@Z
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall _lambda_e520c7383a413e6e64fb7497306771d3_::operator()(__int64 a1)
{
  BYTE ***v1; // rdi
  int v2; // eax
  unsigned int v3; // ebx
  int v5; // eax
  BYTE *v6; // rcx
  BYTE *v7; // [rsp+30h] [rbp-40h] BYREF
  __int64 v8; // [rsp+38h] [rbp-38h]
  __int64 v9; // [rsp+40h] [rbp-30h]
  const WCHAR *v10[3]; // [rsp+48h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  v1 = *(BYTE ****)a1;
  ***(_QWORD ***)a1 = 0LL;
  memset(v10, 0, sizeof(v10));
  v2 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
         (__int64)v10,
         L"%s\\%s\\%s",
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\BannerStore",
         **(_QWORD **)(a1 + 8),
         **(_QWORD **)(a1 + 16));
  v3 = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      76LL,
      (__int64)"shell\\shell32\\banners\\storageproviderbanners.cpp",
      (const char *)(unsigned int)v2);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v10);
    return v3;
  }
  v7 = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
         &v7,
         HKEY_CURRENT_USER,
         v10[0],
         L"contentId");
  v3 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      78LL,
      (__int64)"shell\\shell32\\banners\\storageproviderbanners.cpp",
      (const char *)(unsigned int)v5);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v7);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v10);
    return v3;
  }
  v6 = v7;
  v7 = 0LL;
  v9 = 0LL;
  v8 = 0LL;
  **v1 = v6;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v7);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v10);
  return 0LL;
}
