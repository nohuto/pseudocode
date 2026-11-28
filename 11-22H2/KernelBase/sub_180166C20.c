/*
 * XREFs of sub_180166C20 @ 0x180166C20
 * Callers:
 *     sub_18000234C @ 0x18000234C (sub_18000234C.c)
 * Callees:
 *     sub_1800057E4 @ 0x1800057E4 (sub_1800057E4.c)
 *     sub_180012D84 @ 0x180012D84 (sub_180012D84.c)
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     OpenProcessToken @ 0x18001D850 (OpenProcessToken.c)
 *     CloseHandle @ 0x180029360 (CloseHandle.c)
 *     PathFileExistsW @ 0x18003D530 (PathFileExistsW.c)
 *     GetPackageFullNameFromToken @ 0x180081380 (GetPackageFullNameFromToken.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     sub_1800B6CD4 @ 0x1800B6CD4 (sub_1800B6CD4.c)
 *     memset @ 0x1800F32EF (memset.c)
 *     sub_180139DD0 @ 0x180139DD0 (sub_180139DD0.c)
 *     sub_180168A88 @ 0x180168A88 (sub_180168A88.c)
 */

__int64 __fastcall sub_180166C20(__int64 a1, void *a2)
{
  HANDLE v2; // rdi
  int v4; // r9d
  unsigned int v5; // ebx
  __int64 v6; // rcx
  int PackageActivationTokenForFilePath; // esi
  __int64 v8; // r8
  int v9; // eax
  int v10; // esi
  __int64 v11; // rcx
  int v12; // r9d
  int v13; // edx
  LONG PackageFullNameFromToken; // eax
  HANDLE v15; // rax
  HANDLE token; // [rsp+20h] [rbp-E0h] BYREF
  HANDLE TokenHandle; // [rsp+28h] [rbp-D8h] BYREF
  void **p_token; // [rsp+30h] [rbp-D0h]
  void *v20; // [rsp+38h] [rbp-C8h] BYREF
  char v21; // [rsp+40h] [rbp-C0h]
  UINT32 packageFullNameLength; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR packageFullName[128]; // [rsp+50h] [rbp-B0h] BYREF
  _UNKNOWN *retaddr; // [rsp+178h] [rbp+78h]

  TokenHandle = 0LL;
  v2 = a2;
  if ( *(_DWORD *)(a1 + 548) != 4 && !a2 )
  {
    sub_1800057E4(&TokenHandle, 0LL);
    if ( !OpenProcessToken((HANDLE)0xFFFFFFFFFFFFFFFFLL, 0xAFu, &TokenHandle) )
    {
      v5 = sub_180139DD0(
             (int)retaddr,
             894,
             (int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
             v4);
LABEL_21:
      sub_1800B6CD4(&TokenHandle);
      return v5;
    }
    v2 = TokenHandle;
  }
  v6 = *(_QWORD *)(a1 + 520);
  token = 0LL;
  v20 = 0LL;
  p_token = &token;
  v21 = 1;
  PackageActivationTokenForFilePath = BasepGetPackageActivationTokenForFilePath(v6, v2, &v20);
  if ( v21 )
    sub_1800057E4(p_token, v20);
  if ( (unsigned int)(PackageActivationTokenForFilePath - 2) <= 1 && !PathFileExistsW(*(LPCWSTR *)(a1 + 520)) )
  {
    v8 = *(_QWORD *)(a1 + 608);
    *(_BYTE *)a1 = 0;
    v9 = sub_180168A88(0LL, v2, v8, a1);
    v10 = v9;
    if ( v9 < 0 )
    {
      sub_180013598(
        (int)retaddr,
        325,
        (int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
        v9);
      sub_180013598(
        (int)retaddr,
        905,
        (int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
        v10);
      sub_1800B6CD4(&token);
      v5 = v10;
      goto LABEL_21;
    }
    v11 = *(_QWORD *)(a1 + 520);
    v20 = 0LL;
    p_token = &token;
    v21 = 1;
    PackageActivationTokenForFilePath = BasepGetPackageActivationTokenForFilePath(v11, v2, &v20);
    if ( v21 )
      sub_1800057E4(p_token, v20);
  }
  if ( PackageActivationTokenForFilePath )
  {
    v12 = PackageActivationTokenForFilePath;
    v13 = 910;
LABEL_16:
    v5 = sub_180012D84(
           (int)retaddr,
           v13,
           (int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
           v12);
    sub_1800B6CD4(&token);
    goto LABEL_21;
  }
  memset(packageFullName, 0, sizeof(packageFullName));
  packageFullNameLength = 128;
  PackageFullNameFromToken = GetPackageFullNameFromToken(token, &packageFullNameLength, packageFullName);
  if ( PackageFullNameFromToken )
  {
    v12 = PackageFullNameFromToken;
    v13 = 914;
    goto LABEL_16;
  }
  if ( !_wcsicmp(packageFullName, (const wchar_t *)(a1 + 262)) )
  {
    v15 = token;
    token = 0LL;
    *(_QWORD *)(a1 + 552) = v15;
    sub_1800B6CD4(&token);
    v5 = 0;
    goto LABEL_21;
  }
  if ( (char *)token - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    CloseHandle(token);
  if ( (char *)TokenHandle - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    CloseHandle(TokenHandle);
  return 2147943568LL;
}
