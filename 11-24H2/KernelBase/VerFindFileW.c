/*
 * XREFs of VerFindFileW @ 0x18012BDF0
 * Callers:
 *     VerFindFileA @ 0x18012B280 (VerFindFileA.c)
 * Callees:
 *     CloseHandle @ 0x18001EA80 (CloseHandle.c)
 *     CreateFileW @ 0x18001FBD0 (CreateFileW.c)
 *     StringCchCopyW @ 0x18005D160 (StringCchCopyW.c)
 *     GetSystemDirectoryW @ 0x1800DE760 (GetSystemDirectoryW.c)
 *     GetWindowsDirectoryW @ 0x1800F4170 (GetWindowsDirectoryW.c)
 *     __report_rangecheckfailure @ 0x180126ADC (__report_rangecheckfailure.c)
 *     GetDirOfFile @ 0x18012BBB8 (GetDirOfFile.c)
 *     MakeFileName @ 0x18012BD14 (MakeFileName.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

DWORD __stdcall VerFindFileW(
        DWORD uFlags,
        LPCWSTR szFileName,
        LPCWSTR szWinDir,
        LPCWSTR szAppDir,
        LPWSTR szCurDir,
        PUINT puCurDirLen,
        LPWSTR szDestDir,
        PUINT puDestDirLen)
{
  char v8; // bl
  unsigned __int16 v9; // di
  UINT SystemDirectoryW; // eax
  __int64 v12; // r8
  __int64 v13; // r10
  int v14; // ebx
  unsigned __int16 DirOfFile; // ax
  int v16; // r10d
  __int16 v17; // r11
  unsigned int v18; // eax
  __int64 v19; // r10
  __int64 v20; // rbx
  __int64 v21; // rcx
  unsigned __int64 v22; // rbx
  WCHAR v23; // r14
  int v24; // eax
  __int64 v25; // r10
  __int64 v26; // rax
  HANDLE FileW; // rax
  LPCWSTR v30; // [rsp+50h] [rbp-B8h] BYREF
  WCHAR *v31; // [rsp+58h] [rbp-B0h]
  void *v32; // [rsp+60h] [rbp-A8h]
  __int64 v33; // [rsp+68h] [rbp-A0h]
  WCHAR pszDest[264]; // [rsp+78h] [rbp-90h] BYREF
  wchar_t Buffer[264]; // [rsp+288h] [rbp+180h] BYREF
  wchar_t pszSrc[264]; // [rsp+498h] [rbp+390h] BYREF

  v8 = uFlags;
  v9 = 0;
  GetWindowsDirectoryW(Buffer, 0x104u);
  SystemDirectoryW = GetSystemDirectoryW(pszDest, 0x104u);
  v13 = 0LL;
  if ( !SystemDirectoryW )
    StringCchCopyW(pszDest, 0x105uLL, Buffer);
  v14 = v8 & 1;
  if ( v14 )
  {
    v30 = Buffer;
    v31 = pszDest;
    v32 = (void *)szAppDir;
  }
  else
  {
    v31 = Buffer;
    v32 = pszDest;
    v30 = szAppDir;
  }
  v33 = v13;
  DirOfFile = GetDirOfFile(szFileName, pszSrc, v12, &v30);
  if ( !DirOfFile )
    pszSrc[0] = 0;
  v16 = DirOfFile;
  v17 = 4;
  if ( *puCurDirLen <= DirOfFile )
    v9 = 4;
  else
    StringCchCopyW(szCurDir, *puCurDirLen, pszSrc);
  v18 = v16 + 1;
  v19 = -1LL;
  *puCurDirLen = v18;
  if ( szDestDir )
  {
    if ( !v14 )
    {
      v20 = -1LL;
      do
        ++v20;
      while ( szAppDir[v20] );
      goto LABEL_31;
    }
    LOWORD(v20) = word_1803AEF90;
    szAppDir = ::pszDest;
    if ( word_1803AEF90 )
    {
LABEL_31:
      if ( *puDestDirLen <= (unsigned __int16)v20 )
      {
        v9 = v17;
      }
      else
      {
        StringCchCopyW(szDestDir, *puDestDirLen, szAppDir);
        v26 = v25;
        do
          ++v26;
        while ( szDestDir[v26] );
        if ( (_WORD)v26 && szDestDir[(unsigned __int16)v26 - 1] == 92 )
          szDestDir[(unsigned __int16)v26 - 1] = 0;
        if ( _wcsicmp(szCurDir, szDestDir) )
          v9 |= 1u;
      }
      *puDestDirLen = (unsigned __int16)v20 + 1;
      goto LABEL_41;
    }
    ::pszDest[0] = 0;
    v21 = -1LL;
    do
      ++v21;
    while ( Buffer[v21] );
    if ( (_WORD)v21 && pszDest[(unsigned __int16)v21 + 263] == 92 )
    {
      if ( pszDest[(unsigned __int16)v21 - 1] != 92 )
      {
LABEL_26:
        v20 = v19;
        do
          ++v20;
        while ( ::pszDest[v20] );
        word_1803AEF90 = v20;
        v17 = 4;
        goto LABEL_31;
      }
    }
    else if ( pszDest[(unsigned __int16)v21] != 92 )
    {
LABEL_25:
      StringCchCopyW(::pszDest, 0x105uLL, Buffer);
      goto LABEL_26;
    }
    v22 = (unsigned __int16)v21;
    v23 = pszDest[v22];
    if ( v22 >= 261 )
      _report_rangecheckfailure();
    pszDest[(unsigned __int16)v21] = 0;
    v24 = _wcsicmp(Buffer, pszDest);
    pszDest[v22] = v23;
    if ( !v24 )
    {
      StringCchCopyW(::pszDest, 0x105uLL, pszDest);
      v19 = -1LL;
      goto LABEL_26;
    }
    goto LABEL_25;
  }
LABEL_41:
  if ( pszSrc[0] )
  {
    MakeFileName(pszDest, pszSrc, szFileName);
    FileW = CreateFileW(pszDest, 0xC0000000, 0, 0LL, 3u, 0x80u, 0LL);
    if ( FileW == (HANDLE)-1LL )
    {
      if ( NtCurrentTeb()->LastErrorValue == 32 )
        v9 |= 2u;
    }
    else
    {
      CloseHandle(FileW);
    }
  }
  return v9;
}
