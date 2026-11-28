/*
 * XREFs of ?GetPackageInfoFromPackageFullName@CallerIdentity@@YAJPEBGIPEAIPEAPEAUPACKAGE_INFO@@@Z @ 0x1806893CC
 * Callers:
 *     ?GetFileUriStringFromAppDataUri@@YAJPEBGPEAUIUri@@PEAPEAG@Z @ 0x1802B0D0C (-GetFileUriStringFromAppDataUri@@YAJPEBGPEAUIUri@@PEAPEAG@Z.c)
 *     ?ConvertMSUriToFileUri@@YAJPEAUIPropertyStore@@PEAUIUri@@PEAGPEAPEAU2@@Z @ 0x1805012C0 (-ConvertMSUriToFileUri@@YAJPEAUIPropertyStore@@PEAUIUri@@PEAGPEAPEAU2@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800CBE90 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ @ 0x180192370 (--1-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180251268 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?GetPackageFullNameFromProcess@CallerIdentity@@YAJPEAXPEAPEAG@Z @ 0x18068922C (-GetPackageFullNameFromProcess@CallerIdentity@@YAJPEAXPEAPEAG@Z.c)
 *     ?GetPackageInfoFromCurrentProcess@CallerIdentity@@YAJIPEAIPEAPEAUPACKAGE_INFO@@@Z @ 0x180689304 (-GetPackageInfoFromCurrentProcess@CallerIdentity@@YAJIPEAIPEAPEAUPACKAGE_INFO@@@Z.c)
 *     ?GetPackageInfoFromPackageFullNameWithoutInProcessCache@CallerIdentity@@YAJPEBGIPEAIPEAPEAUPACKAGE_INFO@@@Z @ 0x18068951C (-GetPackageInfoFromPackageFullNameWithoutInProcessCache@CallerIdentity@@YAJPEBGIPEAIPEAPEAUPACKA.c)
 */

__int64 __fastcall CallerIdentity::GetPackageInfoFromPackageFullName(
        CallerIdentity *this,
        const unsigned __int16 *a2,
        UINT32 *a3,
        unsigned int *a4)
{
  const char *v7; // r9
  int LastError; // eax
  unsigned int v9; // ebx
  bool v10; // bl
  HANDLE CurrentProcess; // rax
  unsigned __int16 **v12; // r8
  const unsigned __int16 *v13; // rdx
  CallerIdentity *v14; // rcx
  struct PACKAGE_INFO **v15; // r9
  unsigned int PackageInfoFromCurrentProcess; // eax
  struct PACKAGE_INFO **ReturnLength; // [rsp+20h] [rbp-30h]
  LPCWCH lpString2; // [rsp+30h] [rbp-20h] BYREF
  __int64 v20; // [rsp+38h] [rbp-18h]
  __int64 v21; // [rsp+40h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  BOOL TokenInformation; // [rsp+88h] [rbp+38h] BYREF
  DWORD v24; // [rsp+90h] [rbp+40h] BYREF

  *a3 = 0;
  *(_QWORD *)a4 = 0LL;
  TokenInformation = 0;
  v24 = 0;
  if ( GetTokenInformation((HANDLE)0xFFFFFFFFFFFFFFFALL, TokenIsAppContainer, &TokenInformation, 4u, &v24) )
  {
    v10 = TokenInformation;
  }
  else
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x229,
                  (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\token_helpers.h",
                  v7);
    v9 = LastError;
    if ( LastError < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x42,
        (int)"onecore\\shell\\lib\\calleridentity\\calleridentity_package.cpp",
        (const char *)(unsigned int)LastError);
      return v9;
    }
    v10 = TokenInformation;
  }
  lpString2 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString2);
  v20 = -1LL;
  v21 = -1LL;
  CurrentProcess = GetCurrentProcess();
  if ( (int)CallerIdentity::GetPackageFullNameFromProcess(CurrentProcess, (PWSTR *)&lpString2, v12) >= 0
    && v10
    && CompareStringOrdinal((LPCWCH)this, -1, lpString2, -1, 1) == 2 )
  {
    PackageInfoFromCurrentProcess = CallerIdentity::GetPackageInfoFromCurrentProcess(v14, a3, a4, v15);
  }
  else
  {
    PackageInfoFromCurrentProcess = CallerIdentity::GetPackageInfoFromPackageFullNameWithoutInProcessCache(
                                      this,
                                      v13,
                                      (unsigned int)a3,
                                      a4,
                                      ReturnLength);
  }
  v9 = PackageInfoFromCurrentProcess;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>((__int64)&lpString2);
  return v9;
}
