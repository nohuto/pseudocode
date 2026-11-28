/*
 * XREFs of ?AdjustActivationToken@ExtendedPackagedAppContext@@AEAAJPEAX@Z @ 0x180157810
 * Callers:
 *     ?GetPackagedDataForFile@ExtendedPackagedAppContext@@QEAAJPEBGPEAX_N@Z @ 0x180005384 (-GetPackagedDataForFile@ExtendedPackagedAppContext@@QEAAJPEBGPEAX_N@Z.c)
 * Callees:
 *     OpenProcessToken @ 0x18001C2E0 (OpenProcessToken.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180022000 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     GetPackageFullNameFromToken @ 0x180023BA0 (GetPackageFullNameFromToken.c)
 *     PathFileExistsW @ 0x18005A160 (PathFileExistsW.c)
 *     ?GetPackagedDataForFileInternal@PackagedCreateProcess@@CAJPEBGPEAX0PEAVExtendedPackagedAppContext@@@Z @ 0x180075F78 (-GetPackagedDataForFileInternal@PackagedCreateProcess@@CAJPEBGPEAX0PEAVExtendedPackagedAppContex.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18007D8CC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5A8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18010D870 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ??1?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ @ 0x18012337C (--1-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@wil@.c)
 *     memset_0 @ 0x180126E71 (memset_0.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

__int64 __fastcall ExtendedPackagedAppContext::AdjustActivationToken(ExtendedPackagedAppContext *this, void *a2)
{
  HANDLE v2; // rdi
  const char *v4; // r9
  unsigned int LastError; // ebx
  __int64 v6; // rcx
  unsigned int PackageActivationTokenForFilePath2; // esi
  unsigned __int16 *v8; // r8
  int PackagedDataForFileInternal; // eax
  unsigned int v10; // esi
  unsigned __int64 v11; // r9
  __int64 v12; // rdx
  unsigned int PackageFullNameFromToken; // eax
  __int128 v14; // xmm1
  HANDLE token[2]; // [rsp+20h] [rbp-E0h] BYREF
  HANDLE TokenHandle; // [rsp+30h] [rbp-D0h] BYREF
  UINT32 packageFullNameLength; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR packageFullName[128]; // [rsp+40h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+168h] [rbp+68h]

  TokenHandle = 0LL;
  v2 = a2;
  if ( *((_DWORD *)this + 137) != 4 && !a2 )
  {
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      &TokenHandle,
      0LL);
    if ( !OpenProcessToken((HANDLE)0xFFFFFFFFFFFFFFFFLL, 0xAFu, &TokenHandle) )
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x3A9,
                    (int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
                    v4);
      goto LABEL_19;
    }
    v2 = TokenHandle;
  }
  v6 = *((_QWORD *)this + 65);
  *(_OWORD *)token = 0LL;
  PackageActivationTokenForFilePath2 = BasepGetPackageActivationTokenForFilePath2(v6, v2, token);
  if ( PackageActivationTokenForFilePath2 - 2 <= 1 && !PathFileExistsW(*((LPCWSTR *)this + 65)) )
  {
    v8 = (unsigned __int16 *)*((_QWORD *)this + 79);
    *(_BYTE *)this = 0;
    PackagedDataForFileInternal = PackagedCreateProcess::GetPackagedDataForFileInternal(0LL, v2, v8, this);
    v10 = PackagedDataForFileInternal;
    if ( PackagedDataForFileInternal < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x170,
        (int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
        (const char *)(unsigned int)PackagedDataForFileInternal);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3B4,
        (int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
        (const char *)v10);
      BasepFreeActivationTokenInfo(token);
      LastError = v10;
      goto LABEL_19;
    }
    PackageActivationTokenForFilePath2 = BasepGetPackageActivationTokenForFilePath2(*((_QWORD *)this + 65), v2, token);
  }
  if ( PackageActivationTokenForFilePath2 )
  {
    v11 = PackageActivationTokenForFilePath2;
    v12 = 953LL;
LABEL_13:
    LastError = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  (void *)v12,
                  (int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
                  (const char *)v11);
    BasepFreeActivationTokenInfo(token);
    goto LABEL_19;
  }
  memset_0(packageFullName, 0, sizeof(packageFullName));
  packageFullNameLength = 128;
  PackageFullNameFromToken = GetPackageFullNameFromToken(token[0], &packageFullNameLength, packageFullName);
  if ( PackageFullNameFromToken )
  {
    v11 = PackageFullNameFromToken;
    v12 = 957LL;
    goto LABEL_13;
  }
  if ( _wcsicmp(packageFullName, (const wchar_t *)this + 131) )
  {
    BasepFreeActivationTokenInfo(token);
    LastError = -2147023728;
  }
  else
  {
    v14 = *((_OWORD *)this + 40);
    *((_OWORD *)this + 40) = *(_OWORD *)token;
    *((_QWORD *)this + 69) = *((_QWORD *)this + 80);
    *((_QWORD *)this + 70) = *((_QWORD *)this + 81);
    *(_OWORD *)token = v14;
    BasepFreeActivationTokenInfo(token);
    LastError = 0;
  }
LABEL_19:
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&TokenHandle);
  return LastError;
}
