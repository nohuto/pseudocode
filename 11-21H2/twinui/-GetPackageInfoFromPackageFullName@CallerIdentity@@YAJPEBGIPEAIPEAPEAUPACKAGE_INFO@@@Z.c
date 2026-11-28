/*
 * XREFs of ?GetPackageInfoFromPackageFullName@CallerIdentity@@YAJPEBGIPEAIPEAPEAUPACKAGE_INFO@@@Z @ 0x18040CFDC
 * Callers:
 *     ?HandleWnf@StoreFrontHelper@@AEAAJJPEBG_NI@Z @ 0x1803C88E4 (-HandleWnf@StoreFrontHelper@@AEAAJJPEBG_NI@Z.c)
 *     ?GetFileUriStringFromAppDataUri@@YAJPEBGPEAUIUri@@PEAPEAG@Z @ 0x18041691C (-GetFileUriStringFromAppDataUri@@YAJPEBGPEAUIUri@@PEAPEAG@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180085248 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18011BA40 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?GetPackageFullNameFromProcess@CallerIdentity@@YAJPEAXPEAPEAG@Z @ 0x18040CE34 (-GetPackageFullNameFromProcess@CallerIdentity@@YAJPEAXPEAPEAG@Z.c)
 *     ?GetPackageInfoFromCurrentProcess@CallerIdentity@@YAJIPEAIPEAPEAUPACKAGE_INFO@@@Z @ 0x18040CF10 (-GetPackageInfoFromCurrentProcess@CallerIdentity@@YAJIPEAIPEAPEAUPACKAGE_INFO@@@Z.c)
 *     ?GetPackageInfoFromPackageFullNameWithoutInProcessCache@CallerIdentity@@YAJPEBGIPEAIPEAPEAUPACKAGE_INFO@@@Z @ 0x18040D13C (-GetPackageInfoFromPackageFullNameWithoutInProcessCache@CallerIdentity@@YAJPEBGIPEAIPEAPEAUPACKA.c)
 */

__int64 __fastcall CallerIdentity::GetPackageInfoFromPackageFullName(
        CallerIdentity *this,
        const unsigned __int16 *a2,
        UINT32 *a3,
        unsigned int *a4)
{
  UINT32 v6; // r14d
  const char *v8; // r9
  int LastError; // eax
  unsigned int v10; // ebx
  bool v11; // bl
  HANDLE CurrentProcess; // rax
  unsigned __int16 **v13; // r8
  struct PACKAGE_INFO **v14; // r9
  int PackageInfoFromCurrentProcess; // eax
  struct PACKAGE_INFO **ReturnLength; // [rsp+20h] [rbp-30h]
  LPCWCH lpString2; // [rsp+30h] [rbp-20h] BYREF
  __int64 v19; // [rsp+38h] [rbp-18h]
  __int64 v20; // [rsp+40h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  BOOL TokenInformation; // [rsp+90h] [rbp+40h] BYREF
  DWORD v23; // [rsp+98h] [rbp+48h] BYREF

  *(_QWORD *)a4 = 0LL;
  *a3 = 0;
  TokenInformation = 0;
  v23 = 0;
  v6 = (unsigned int)a2;
  if ( GetTokenInformation((HANDLE)0xFFFFFFFFFFFFFFFALL, TokenIsAppContainer, &TokenInformation, 4u, &v23) )
  {
    v11 = TokenInformation;
  }
  else
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x229,
                  (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\token_helpers.h",
                  v8);
    v10 = LastError;
    if ( LastError < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x42,
        (int)"onecore\\shell\\lib\\calleridentity\\calleridentity_package.cpp",
        (const char *)(unsigned int)LastError);
      return v10;
    }
    v11 = TokenInformation;
  }
  lpString2 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString2);
  v19 = -1LL;
  v20 = -1LL;
  CurrentProcess = GetCurrentProcess();
  if ( (int)CallerIdentity::GetPackageFullNameFromProcess(CurrentProcess, (PWSTR *)&lpString2, v13) >= 0
    && v11
    && CompareStringOrdinal((LPCWCH)this, -1, lpString2, -1, 1) == 2 )
  {
    PackageInfoFromCurrentProcess = CallerIdentity::GetPackageInfoFromCurrentProcess(v6, a3, a4, v14);
  }
  else
  {
    PackageInfoFromCurrentProcess = CallerIdentity::GetPackageInfoFromPackageFullNameWithoutInProcessCache(
                                      this,
                                      (const unsigned __int16 *)v6,
                                      (unsigned int)a3,
                                      a4,
                                      ReturnLength);
  }
  v10 = PackageInfoFromCurrentProcess;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString2);
  return v10;
}
