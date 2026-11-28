/*
 * XREFs of ?AdjustActivationToken@ExtendedPackagedAppContext@@AEAAJPEAX@Z @ 0x18015F5D0
 * Callers:
 *     ?GetPackagedDataForFile@ExtendedPackagedAppContext@@QEAAJPEBGPEAX_N@Z @ 0x18000234C (-GetPackagedDataForFile@ExtendedPackagedAppContext@@QEAAJPEBGPEAX_N@Z.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1800057E4 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180012D84 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     OpenProcessToken @ 0x18001D850 (OpenProcessToken.c)
 *     CloseHandle @ 0x180029360 (CloseHandle.c)
 *     PathFileExistsW @ 0x18003D530 (PathFileExistsW.c)
 *     GetPackageFullNameFromToken @ 0x180081270 (GetPackageFullNameFromToken.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     ??1AutoHandle@Common@@QEAA@XZ @ 0x1800B6CEC (--1AutoHandle@Common@@QEAA@XZ.c)
 *     memset_0 @ 0x1800EBC1F (memset_0.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801326C0 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?GetPackagedDataForFileInternal@PackagedCreateProcess@@CAJPEBGPEAX0PEAVExtendedPackagedAppContext@@@Z @ 0x180161438 (-GetPackagedDataForFileInternal@PackagedCreateProcess@@CAJPEBGPEAX0PEAVExtendedPackagedAppContex.c)
 */

__int64 __fastcall ExtendedPackagedAppContext::AdjustActivationToken(ExtendedPackagedAppContext *this, void *a2)
{
  HANDLE v2; // rdi
  const char *v4; // r9
  unsigned int LastError; // ebx
  __int64 v6; // rcx
  unsigned int PackageActivationTokenForFilePath; // esi
  const unsigned __int16 *v8; // r8
  int PackagedDataForFileInternal; // eax
  unsigned int v10; // esi
  __int64 v11; // rcx
  unsigned __int64 v12; // r9
  __int64 v13; // rdx
  unsigned int PackageFullNameFromToken; // eax
  HANDLE v15; // rax
  HANDLE token; // [rsp+20h] [rbp-E0h] BYREF
  HANDLE TokenHandle; // [rsp+28h] [rbp-D8h] BYREF
  void **p_token; // [rsp+30h] [rbp-D0h]
  void *v20; // [rsp+38h] [rbp-C8h] BYREF
  char v21; // [rsp+40h] [rbp-C0h]
  UINT32 packageFullNameLength; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR packageFullName[128]; // [rsp+50h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+78h]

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
                    (void *)0x37E,
                    (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
                    v4);
LABEL_21:
      Common::AutoHandle::~AutoHandle(&TokenHandle);
      return LastError;
    }
    v2 = TokenHandle;
  }
  v6 = *((_QWORD *)this + 65);
  token = 0LL;
  v20 = 0LL;
  p_token = &token;
  v21 = 1;
  PackageActivationTokenForFilePath = BasepGetPackageActivationTokenForFilePath(v6, v2, &v20);
  if ( v21 )
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      p_token,
      v20);
  if ( PackageActivationTokenForFilePath - 2 <= 1 && !PathFileExistsW(*((LPCWSTR *)this + 65)) )
  {
    v8 = (const unsigned __int16 *)*((_QWORD *)this + 76);
    *(_BYTE *)this = 0;
    PackagedDataForFileInternal = PackagedCreateProcess::GetPackagedDataForFileInternal(0LL, v2, v8, this);
    v10 = PackagedDataForFileInternal;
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
        (const char *)v10);
      Common::AutoHandle::~AutoHandle(&token);
      LastError = v10;
      goto LABEL_21;
    }
    v11 = *((_QWORD *)this + 65);
    v20 = 0LL;
    p_token = &token;
    v21 = 1;
    PackageActivationTokenForFilePath = BasepGetPackageActivationTokenForFilePath(v11, v2, &v20);
    if ( v21 )
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
        p_token,
        v20);
  }
  if ( PackageActivationTokenForFilePath )
  {
    v12 = PackageActivationTokenForFilePath;
    v13 = 910LL;
LABEL_16:
    LastError = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  (void *)v13,
                  (int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
                  (const char *)v12);
    Common::AutoHandle::~AutoHandle(&token);
    goto LABEL_21;
  }
  memset_0(packageFullName, 0, sizeof(packageFullName));
  packageFullNameLength = 128;
  PackageFullNameFromToken = GetPackageFullNameFromToken(token, &packageFullNameLength, packageFullName);
  if ( PackageFullNameFromToken )
  {
    v12 = PackageFullNameFromToken;
    v13 = 914LL;
    goto LABEL_16;
  }
  if ( !_wcsicmp(packageFullName, (const wchar_t *)this + 131) )
  {
    v15 = token;
    token = 0LL;
    *((_QWORD *)this + 69) = v15;
    Common::AutoHandle::~AutoHandle(&token);
    LastError = 0;
    goto LABEL_21;
  }
  if ( (char *)token - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    CloseHandle(token);
  if ( (char *)TokenHandle - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    CloseHandle(TokenHandle);
  return 2147943568LL;
}
