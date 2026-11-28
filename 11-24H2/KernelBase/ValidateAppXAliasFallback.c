/*
 * XREFs of ValidateAppXAliasFallback @ 0x180074070
 * Callers:
 *     CreateProcessInternalW @ 0x18006B760 (CreateProcessInternalW.c)
 * Callees:
 *     GetFileInformationByHandleEx @ 0x18001C4D0 (GetFileInformationByHandleEx.c)
 *     CreateFileInternal @ 0x18001E284 (CreateFileInternal.c)
 *     CloseHandle @ 0x18001EA80 (CloseHandle.c)
 *     CreateFileW @ 0x18001FBD0 (CreateFileW.c)
 *     GetCurrentPackageFullName @ 0x18002AC20 (GetCurrentPackageFullName.c)
 *     GetCurrentPackageFamilyName @ 0x180074300 (GetCurrentPackageFamilyName.c)
 *     Feature_Servicing_CD_PathRedirectionAPI_2503__private_IsEnabledDeviceUsageNoInline @ 0x18011E714 (Feature_Servicing_CD_PathRedirectionAPI_2503__private_IsEnabledDeviceUsageNoInline.c)
 *     memset_0 @ 0x180126E71 (memset_0.c)
 *     IsBrokeredCreateDirectoryWPresent @ 0x180128C74 (IsBrokeredCreateDirectoryWPresent.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

__int64 __fastcall ValidateAppXAliasFallback(const WCHAR *a1, const wchar_t **a2)
{
  unsigned int v4; // ebx
  int v5; // edi
  const WCHAR *v6; // rcx
  char v7; // cl
  __int64 v8; // rcx
  void *FileInternal; // rsi
  HANDLE v10; // r12
  __int64 v11; // rax
  const wchar_t **v12; // r14
  LONG CurrentPackageFamilyName; // eax
  int v14; // ebx
  signed int LastErrorValue; // ecx
  signed int v17; // ecx
  signed int v18; // ecx
  UINT32 packageFullNameLength; // [rsp+40h] [rbp-C0h] BYREF
  HANDLE hFile; // [rsp+48h] [rbp-B8h]
  _QWORD v21[2]; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v22; // [rsp+60h] [rbp-A0h]
  __int128 FileInformation; // [rsp+70h] [rbp-90h] BYREF
  __int64 v24; // [rsp+80h] [rbp-80h]
  __int128 v25; // [rsp+88h] [rbp-78h] BYREF
  __int64 v26; // [rsp+98h] [rbp-68h]
  WCHAR packageFullName[128]; // [rsp+A0h] [rbp-60h] BYREF

  v24 = 0LL;
  v26 = 0LL;
  FileInformation = 0LL;
  v4 = 0;
  v5 = -1073217537;
  v25 = 0LL;
  memset_0(packageFullName, 0, sizeof(packageFullName));
  v6 = a2[1];
  packageFullNameLength = 128;
  hFile = CreateFileW(v6, 0x80u, 7u, 0LL, 3u, 0, 0LL);
  if ( hFile == (HANDLE)-1LL )
  {
    LastErrorValue = NtCurrentTeb()->LastErrorValue;
    if ( LastErrorValue <= 0 )
      return (unsigned int)LastErrorValue;
    else
      return (unsigned __int16)LastErrorValue | 0xC0070000;
  }
  v21[0] = 32LL;
  v22 = 0LL;
  v21[1] = 0LL;
  v7 = (unsigned int)Feature_Servicing_CD_PathRedirectionAPI_2503__private_IsEnabledDeviceUsageNoInline() != 0;
  FileInternal = (void *)CreateFileInternal(a1, 0x80u, 7u, 3, (__int64)v21, v7);
  if ( FileInternal == (void *)-1LL )
  {
    IsBrokeredCreateDirectoryWPresent(v8);
    v17 = NtCurrentTeb()->LastErrorValue;
    if ( v17 > 0 )
      v4 = (unsigned __int16)v17 | 0xC0070000;
    else
      v4 = v17;
    v10 = hFile;
    goto LABEL_16;
  }
  v10 = hFile;
  if ( GetFileInformationByHandleEx(hFile, FileIdInfo, &FileInformation, 0x18u)
    && GetFileInformationByHandleEx(FileInternal, FileIdInfo, &v25, 0x18u) )
  {
    v11 = *((_QWORD *)&FileInformation + 1) - *((_QWORD *)&v25 + 1);
    if ( *((_QWORD *)&FileInformation + 1) == *((_QWORD *)&v25 + 1) )
      v11 = v24 - v26;
    if ( !v11 )
    {
      v12 = a2 + 3;
      if ( a2[3] )
      {
        CurrentPackageFamilyName = GetCurrentPackageFamilyName(&packageFullNameLength, packageFullName);
      }
      else
      {
        if ( !*a2 )
        {
LABEL_21:
          v4 = v5;
          goto LABEL_16;
        }
        CurrentPackageFamilyName = GetCurrentPackageFullName(&packageFullNameLength, packageFullName);
        v12 = a2;
      }
      v5 = CurrentPackageFamilyName;
      if ( CurrentPackageFamilyName == 15700 )
        goto LABEL_16;
      if ( !CurrentPackageFamilyName )
      {
        if ( !_wcsnicmp(packageFullName, *v12, packageFullNameLength) )
          v4 = -1073741790;
        goto LABEL_16;
      }
      if ( CurrentPackageFamilyName > 0 )
      {
        v14 = (unsigned __int16)CurrentPackageFamilyName;
LABEL_15:
        v4 = v14 | 0xC0070000;
        goto LABEL_16;
      }
      goto LABEL_21;
    }
    v4 = -1073741790;
  }
  else
  {
    v18 = NtCurrentTeb()->LastErrorValue;
    if ( v18 > 0 )
    {
      v14 = (unsigned __int16)v18;
      goto LABEL_15;
    }
    v4 = v18;
  }
LABEL_16:
  CloseHandle(v10);
  if ( FileInternal != (void *)-1LL )
    CloseHandle(FileInternal);
  return v4;
}
