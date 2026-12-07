/*
 * XREFs of ?GetPackageInfoFromPackageFullName@CallerIdentity@@YAJPEBGIPEAIPEAPEAUPACKAGE_INFO@@@Z
 * Callers:
 *     ?ConvertMSUriToFileUri@@YAJPEAUIPropertyStore@@PEAUIUri@@PEAGPEAPEAU2@@Z
 *     ?GetFileUriStringFromAppDataUri@@YAJPEBGPEAUIUri@@PEAPEAG@Z
 * Callees:
 *     ??1?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ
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
  LPCWCH lpString2; // [rsp+30h] [rbp-20h] BYREF
  __int64 v19; // [rsp+38h] [rbp-18h]
  __int64 v20; // [rsp+40h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  BOOL TokenInformation; // [rsp+88h] [rbp+38h] BYREF
  DWORD ReturnLength; // [rsp+90h] [rbp+40h] BYREF

  *a3 = 0;
  *(_QWORD *)a4 = 0LL;
  TokenInformation = 0;
  ReturnLength = 0;
  if ( GetTokenInformation((HANDLE)0xFFFFFFFFFFFFFFFALL, TokenIsAppContainer, &TokenInformation, 4u, &ReturnLength) )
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
        66LL,
        (__int64)"onecore\\shell\\lib\\calleridentity\\calleridentity_package.cpp",
        (const char *)(unsigned int)LastError);
      return v9;
    }
    v10 = TokenInformation;
  }
  lpString2 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString2);
  v19 = -1LL;
  v20 = -1LL;
  CurrentProcess = GetCurrentProcess();
  if ( (int)CallerIdentity::GetPackageFullNameFromProcess(CurrentProcess, (PWSTR *)&lpString2, v12) >= 0
    && v10
    && CompareStringOrdinal(this, -1, lpString2, -1, 1) == 2 )
  {
    PackageInfoFromCurrentProcess = CallerIdentity::GetPackageInfoFromCurrentProcess(v14, a3, a4, v15);
  }
  else
  {
    PackageInfoFromCurrentProcess = CallerIdentity::GetPackageInfoFromPackageFullNameWithoutInProcessCache(
                                      this,
                                      v13,
                                      a3,
                                      a4);
  }
  v9 = PackageInfoFromCurrentProcess;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>((__int64)&lpString2);
  return v9;
}
