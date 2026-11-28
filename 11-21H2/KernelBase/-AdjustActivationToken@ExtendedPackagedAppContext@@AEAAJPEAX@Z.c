/*
 * XREFs of ?AdjustActivationToken@ExtendedPackagedAppContext@@AEAAJPEAX@Z @ 0x180130E00
 * Callers:
 *     ?GetPackagedDataForFile@ExtendedPackagedAppContext@@QEAAJPEBGPEAX_N@Z @ 0x180013B48 (-GetPackagedDataForFile@ExtendedPackagedAppContext@@QEAAJPEBGPEAX_N@Z.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800130F0 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800132B4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18001701C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     GetPackageFullNameFromToken @ 0x1800193C0 (GetPackageFullNameFromToken.c)
 *     OpenProcessToken @ 0x18001C0D0 (OpenProcessToken.c)
 *     PathFileExistsW @ 0x180089350 (PathFileExistsW.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 *     memset_0 @ 0x1800C606F (memset_0.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180102690 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ??1?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@IEAA@XZ @ 0x180102754 (--1-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@wil@.c)
 *     ?GetPackagedDataForFileInternal@PackagedCreateProcess@@CAJPEBGPEAX0PEAVExtendedPackagedAppContext@@@Z @ 0x1801334BC (-GetPackagedDataForFileInternal@PackagedCreateProcess@@CAJPEBGPEAX0PEAVExtendedPackagedAppContex.c)
 */

__int64 __fastcall ExtendedPackagedAppContext::AdjustActivationToken(ExtendedPackagedAppContext *this, void *a2)
{
  HANDLE v2; // rsi
  const char *v4; // r9
  unsigned int LastError; // ebx
  __int64 v6; // rcx
  unsigned int PackageActivationTokenForFilePath; // ebx
  const unsigned __int16 *v8; // r8
  int PackagedDataForFileInternal; // eax
  __int64 v10; // rcx
  unsigned __int64 v11; // r9
  __int64 v12; // rdx
  unsigned int PackageFullNameFromToken; // eax
  HANDLE v14; // rax
  HANDLE token; // [rsp+20h] [rbp-E0h] BYREF
  HANDLE TokenHandle; // [rsp+28h] [rbp-D8h] BYREF
  void **p_token; // [rsp+30h] [rbp-D0h]
  void *v19; // [rsp+38h] [rbp-C8h] BYREF
  char v20; // [rsp+40h] [rbp-C0h]
  UINT32 packageFullNameLength; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR packageFullName[128]; // [rsp+50h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+78h]

  TokenHandle = 0LL;
  v2 = a2;
  if ( *((_DWORD *)this + 137) == 4 || a2 )
  {
LABEL_6:
    v6 = *((_QWORD *)this + 65);
    token = 0LL;
    v19 = 0LL;
    p_token = &token;
    v20 = 1;
    PackageActivationTokenForFilePath = BasepGetPackageActivationTokenForFilePath(v6, v2, &v19);
    if ( v20 )
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
        p_token,
        v19);
    if ( PackageActivationTokenForFilePath - 2 <= 1 && !PathFileExistsW(*((LPCWSTR *)this + 65)) )
    {
      v8 = (const unsigned __int16 *)*((_QWORD *)this + 76);
      *(_BYTE *)this = 0;
      PackagedDataForFileInternal = PackagedCreateProcess::GetPackagedDataForFileInternal(0LL, v2, v8, this);
      LastError = PackagedDataForFileInternal;
      if ( PackagedDataForFileInternal < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x145,
          (int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
          (const char *)(unsigned int)PackagedDataForFileInternal);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x389,
          (int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
          (const char *)LastError);
        goto LABEL_22;
      }
      v10 = *((_QWORD *)this + 65);
      v19 = 0LL;
      p_token = &token;
      v20 = 1;
      PackageActivationTokenForFilePath = BasepGetPackageActivationTokenForFilePath(v10, v2, &v19);
      if ( v20 )
        wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
          p_token,
          v19);
    }
    if ( PackageActivationTokenForFilePath )
    {
      v11 = PackageActivationTokenForFilePath;
      v12 = 910LL;
    }
    else
    {
      memset_0(packageFullName, 0, sizeof(packageFullName));
      packageFullNameLength = 128;
      PackageFullNameFromToken = GetPackageFullNameFromToken(token, &packageFullNameLength, packageFullName);
      if ( !PackageFullNameFromToken )
      {
        if ( _wcsicmp(packageFullName, (const wchar_t *)this + 131) )
        {
          LastError = -2147023728;
        }
        else
        {
          v14 = token;
          token = 0LL;
          LastError = 0;
          *((_QWORD *)this + 69) = v14;
        }
        goto LABEL_22;
      }
      v11 = PackageFullNameFromToken;
      v12 = 914LL;
    }
    LastError = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  (void *)v12,
                  (__int64)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
                  (const char *)v11);
LABEL_22:
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&token);
    goto LABEL_23;
  }
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    &TokenHandle,
    0LL);
  if ( OpenProcessToken((HANDLE)0xFFFFFFFFFFFFFFFFLL, 0xAFu, &TokenHandle) )
  {
    v2 = TokenHandle;
    goto LABEL_6;
  }
  LastError = wil::details::in1diag3::Return_GetLastError(
                retaddr,
                (void *)0x37E,
                (int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
                v4);
LABEL_23:
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&TokenHandle);
  return LastError;
}
