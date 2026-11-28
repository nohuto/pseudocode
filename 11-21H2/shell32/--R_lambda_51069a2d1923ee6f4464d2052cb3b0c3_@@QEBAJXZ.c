/*
 * XREFs of ??R_lambda_51069a2d1923ee6f4464d2052cb3b0c3_@@QEBAJXZ @ 0x1805FBE74
 * Callers:
 *     ?SetBanner@StorageProviderBanners@@UEAAJPEBG00@Z @ 0x1805FC9F0 (-SetBanner@StorageProviderBanners@@UEAAJPEBG00@Z.c)
 * Callees:
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180011918 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180057C64 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800D2084 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18022F7AC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall _lambda_51069a2d1923ee6f4464d2052cb3b0c3_::operator()(_QWORD **a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  unsigned int v4; // eax
  __int64 v5; // rdx
  const BYTE *v6; // rcx
  __int64 v7; // rax
  HKEY hKey; // [rsp+50h] [rbp-38h] BYREF
  LPCWSTR lpSubKey[3]; // [rsp+58h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  memset(lpSubKey, 0, sizeof(lpSubKey));
  v2 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
         (__int64)lpSubKey,
         (__int64)L"%s\\%s\\%s",
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\BannerStore",
         **a1,
         *a1[1]);
  v3 = v2;
  if ( v2 >= 0 )
  {
    hKey = 0LL;
    v4 = RegCreateKeyExW(HKEY_CURRENT_USER, lpSubKey[0], 0, 0LL, 0, 0x20006u, 0LL, &hKey, 0LL);
    if ( v4 )
    {
      v5 = 35LL;
    }
    else
    {
      v6 = (const BYTE *)*a1[2];
      v7 = -1LL;
      do
        ++v7;
      while ( *(_WORD *)&v6[2 * v7] );
      v4 = RegSetValueExW(hKey, L"contentId", 0, 1u, v6, 2 * v7 + 2);
      if ( !v4 )
      {
        v3 = 0;
        goto LABEL_11;
      }
      v5 = 38LL;
    }
    v3 = wil::details::in1diag3::Return_Win32(
           retaddr,
           v5,
           (__int64)"shell\\shell32\\banners\\storageproviderbanners.cpp",
           (const char *)v4);
LABEL_11:
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
    goto LABEL_12;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x21,
    (int)"shell\\shell32\\banners\\storageproviderbanners.cpp",
    (const char *)(unsigned int)v2);
LABEL_12:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)lpSubKey);
  return v3;
}
