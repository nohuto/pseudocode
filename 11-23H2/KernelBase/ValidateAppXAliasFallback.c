/*
 * XREFs of ValidateAppXAliasFallback @ 0x180004B20
 * Callers:
 *     CreateProcessInternalW @ 0x1800450D0 (CreateProcessInternalW.c)
 * Callees:
 *     GetCurrentPackageFullName @ 0x1800133A0 (GetCurrentPackageFullName.c)
 *     CloseHandle @ 0x180029360 (CloseHandle.c)
 *     CreateFileW @ 0x180029F60 (CreateFileW.c)
 *     GetFileInformationByHandleEx @ 0x18004F100 (GetFileInformationByHandleEx.c)
 *     GetCurrentPackageFamilyName @ 0x18006E880 (GetCurrentPackageFamilyName.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800EBC1F (memset_0.c)
 */

__int64 __fastcall ValidateAppXAliasFallback(LPCWSTR lpFileName, const wchar_t **a2)
{
  unsigned int LastErrorValue; // ebx
  int v5; // edi
  const WCHAR *v6; // rcx
  HANDLE FileW; // r12
  HANDLE v8; // r14
  __int64 v9; // rax
  const wchar_t **v10; // rsi
  LONG CurrentPackageFamilyName; // eax
  struct _TEB *v13; // rcx
  struct _TEB *v14; // rcx
  int LastErrorValue_low; // ebx
  UINT32 packageFullNameLength; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE FileInformation[8]; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v18; // [rsp+50h] [rbp-B0h]
  __int64 v19; // [rsp+58h] [rbp-A8h]
  _BYTE v20[8]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v21; // [rsp+68h] [rbp-98h]
  __int64 v22; // [rsp+70h] [rbp-90h]
  WCHAR packageFullName[128]; // [rsp+80h] [rbp-80h] BYREF

  LastErrorValue = 0;
  v5 = -1073217537;
  memset_0(packageFullName, 0, sizeof(packageFullName));
  v6 = a2[1];
  packageFullNameLength = 128;
  FileW = CreateFileW(v6, 0x80u, 7u, 0LL, 3u, 0, 0LL);
  if ( FileW == (HANDLE)-1LL )
  {
    v13 = NtCurrentTeb();
    if ( (int)v13->LastErrorValue > 0 )
      return LOWORD(v13->LastErrorValue) | 0xC0070000;
    else
      return v13->LastErrorValue;
  }
  v8 = CreateFileW(lpFileName, 0x80u, 7u, 0LL, 3u, 0, 0LL);
  if ( v8 == (HANDLE)-1LL
    || !GetFileInformationByHandleEx(FileW, FileIdInfo, FileInformation, 0x18u)
    || !GetFileInformationByHandleEx(v8, FileIdInfo, v20, 0x18u) )
  {
    v14 = NtCurrentTeb();
    if ( (int)v14->LastErrorValue <= 0 )
    {
      LastErrorValue = v14->LastErrorValue;
      goto LABEL_12;
    }
    LastErrorValue_low = LOWORD(v14->LastErrorValue);
    goto LABEL_22;
  }
  v9 = v18 - v21;
  if ( v18 == v21 )
    v9 = v19 - v22;
  if ( !v9 )
  {
    v10 = a2 + 3;
    if ( a2[3] )
    {
      CurrentPackageFamilyName = GetCurrentPackageFamilyName(&packageFullNameLength, packageFullName);
    }
    else
    {
      if ( !*a2 )
        goto LABEL_15;
      CurrentPackageFamilyName = GetCurrentPackageFullName(&packageFullNameLength, packageFullName);
      v10 = a2;
    }
    v5 = CurrentPackageFamilyName;
    if ( CurrentPackageFamilyName == 15700 )
      goto LABEL_12;
    if ( !CurrentPackageFamilyName )
    {
      if ( !_wcsnicmp(packageFullName, *v10, packageFullNameLength) )
        LastErrorValue = -1073741790;
      goto LABEL_12;
    }
    if ( CurrentPackageFamilyName > 0 )
    {
      LastErrorValue_low = (unsigned __int16)CurrentPackageFamilyName;
LABEL_22:
      LastErrorValue = LastErrorValue_low | 0xC0070000;
      goto LABEL_12;
    }
LABEL_15:
    LastErrorValue = v5;
    goto LABEL_12;
  }
  LastErrorValue = -1073741790;
LABEL_12:
  CloseHandle(FileW);
  if ( v8 != (HANDLE)-1LL )
    CloseHandle(v8);
  return LastErrorValue;
}
