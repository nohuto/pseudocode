/*
 * XREFs of ?GetPackageInfoFromPackageFullName@CallerIdentity@@YAJPEBGIPEAIPEAPEAUPACKAGE_INFO@@@Z
 * Callers:
 *     ?GetFileUriStringFromAppDataUri@@YAJPEBGPEAUIUri@@PEAPEAG@Z
 *     ?HandleWnf@StoreFrontHelper@@AEAAJJPEBG_NI@Z
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?GetPackageFullNameFromProcess@CallerIdentity@@YAJPEAXPEAPEAG@Z
 *     ?GetPackageInfoFromCurrentProcess@CallerIdentity@@YAJIPEAIPEAPEAUPACKAGE_INFO@@@Z
 *     ?GetPackageInfoFromPackageFullNameWithoutInProcessCache@CallerIdentity@@YAJPEBGIPEAIPEAPEAUPACKAGE_INFO@@@Z
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CallerIdentity::GetPackageInfoFromPackageFullName(
        const WCHAR *this,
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
  unsigned int PackageInfoFromCurrentProcess; // eax
  LPCWCH lpString2; // [rsp+30h] [rbp-20h] BYREF
  __int64 v18; // [rsp+38h] [rbp-18h]
  __int64 v19; // [rsp+40h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  BOOL TokenInformation; // [rsp+90h] [rbp+40h] BYREF
  DWORD ReturnLength; // [rsp+98h] [rbp+48h] BYREF

  *(_QWORD *)a4 = 0LL;
  *a3 = 0;
  TokenInformation = 0;
  ReturnLength = 0;
  v6 = (unsigned int)a2;
  if ( GetTokenInformation((HANDLE)0xFFFFFFFFFFFFFFFALL, TokenIsAppContainer, &TokenInformation, 4u, &ReturnLength) )
  {
    v11 = TokenInformation;
  }
  else
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x229,
                  (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\token_helpers.h",
                  v8);
    v10 = LastError;
    if ( LastError < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        66LL,
        (__int64)"onecore\\shell\\lib\\calleridentity\\calleridentity_package.cpp",
        (const char *)(unsigned int)LastError);
      return v10;
    }
    v11 = TokenInformation;
  }
  lpString2 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString2);
  v18 = -1LL;
  v19 = -1LL;
  CurrentProcess = GetCurrentProcess();
  if ( (int)CallerIdentity::GetPackageFullNameFromProcess(CurrentProcess, (PWSTR *)&lpString2, v13) >= 0
    && v11
    && CompareStringOrdinal(this, -1, lpString2, -1, 1) == 2 )
  {
    PackageInfoFromCurrentProcess = CallerIdentity::GetPackageInfoFromCurrentProcess(v6, a3, a4, v14);
  }
  else
  {
    PackageInfoFromCurrentProcess = CallerIdentity::GetPackageInfoFromPackageFullNameWithoutInProcessCache(
                                      this,
                                      (const unsigned __int16 *)v6,
                                      a3,
                                      a4);
  }
  v10 = PackageInfoFromCurrentProcess;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString2);
  return v10;
}
