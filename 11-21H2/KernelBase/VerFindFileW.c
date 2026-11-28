/*
 * XREFs of VerFindFileW @ 0x1800F6190
 * Callers:
 *     VerFindFileA @ 0x1800F5710 (VerFindFileA.c)
 * Callees:
 *     StringCchCopyW @ 0x1800397D4 (StringCchCopyW.c)
 *     GetSystemDirectoryW @ 0x18006E300 (GetSystemDirectoryW.c)
 *     GetWindowsDirectoryW @ 0x18008C750 (GetWindowsDirectoryW.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x1800B70F0 (__report_rangecheckfailure.c)
 *     FileInUse @ 0x1800F5EF8 (FileInUse.c)
 *     GetDirOfFile @ 0x1800F5F54 (GetDirOfFile.c)
 *     MakeFileName @ 0x1800F60B0 (MakeFileName.c)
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
  PUINT v9; // r15
  char v10; // bl
  unsigned __int16 v12; // di
  UINT SystemDirectoryW; // eax
  __int64 v14; // r8
  __int64 v15; // r11
  int v16; // ebx
  unsigned __int16 DirOfFile; // ax
  wchar_t v18; // r13
  int v19; // r11d
  unsigned int v20; // eax
  __int16 v21; // r11
  __int64 v22; // rax
  __int64 v23; // rbx
  __int64 v24; // rax
  unsigned __int64 v25; // rsi
  WCHAR v26; // r15
  int v27; // eax
  WCHAR *v28; // r8
  int v29; // esi
  WCHAR v30; // r11
  LPCWSTR v33; // [rsp+40h] [rbp-C8h] BYREF
  WCHAR *v34; // [rsp+48h] [rbp-C0h]
  void *v35; // [rsp+50h] [rbp-B8h]
  __int64 v36; // [rsp+58h] [rbp-B0h]
  WCHAR pszDest[264]; // [rsp+68h] [rbp-A0h] BYREF
  wchar_t Buffer[264]; // [rsp+278h] [rbp+170h] BYREF
  wchar_t pszSrc[264]; // [rsp+488h] [rbp+380h] BYREF

  v9 = puDestDirLen;
  v10 = uFlags;
  v12 = 0;
  GetWindowsDirectoryW(Buffer, 0x104u);
  SystemDirectoryW = GetSystemDirectoryW(pszDest, 0x104u);
  v15 = 0LL;
  if ( !SystemDirectoryW )
    StringCchCopyW(pszDest, 0x105uLL, Buffer);
  v16 = v10 & 1;
  if ( v16 )
  {
    v33 = Buffer;
    v34 = pszDest;
    v35 = (void *)szAppDir;
  }
  else
  {
    v34 = Buffer;
    v35 = pszDest;
    v33 = szAppDir;
  }
  v36 = v15;
  DirOfFile = GetDirOfFile(szFileName, pszSrc, v14, &v33);
  if ( DirOfFile )
  {
    v18 = pszSrc[0];
  }
  else
  {
    v18 = 0;
    pszSrc[0] = 0;
  }
  v19 = DirOfFile;
  if ( *puCurDirLen <= DirOfFile )
    v12 = 4;
  else
    StringCchCopyW(szCurDir, *puCurDirLen, pszSrc);
  v20 = v19 + 1;
  v21 = 0;
  *puCurDirLen = v20;
  if ( szDestDir )
  {
    if ( !v16 )
    {
      v23 = -1LL;
      v22 = -1LL;
      do
        ++v22;
      while ( szAppDir[v22] );
      goto LABEL_33;
    }
    LOWORD(v22) = word_18033B080;
    szAppDir = ::pszDest;
    v23 = -1LL;
    if ( word_18033B080 )
    {
LABEL_33:
      v29 = (unsigned __int16)v22;
      if ( *v9 <= (unsigned __int16)v22 )
      {
        v12 = 4;
      }
      else
      {
        StringCchCopyW(szDestDir, *v9, szAppDir);
        do
          ++v23;
        while ( szDestDir[v23] != v30 );
        if ( (_WORD)v23 && szDestDir[(unsigned __int16)v23 - 1] == 92 )
          szDestDir[(unsigned __int16)v23 - 1] = v30;
        if ( _wcsicmp(szCurDir, szDestDir) )
          v12 |= 1u;
      }
      *v9 = v29 + 1;
      goto LABEL_43;
    }
    ::pszDest[0] = 0;
    v24 = -1LL;
    do
      ++v24;
    while ( Buffer[v24] );
    if ( (_WORD)v24 && pszDest[(unsigned __int16)v24 + 263] == 92 )
    {
      if ( pszDest[(unsigned __int16)v24 - 1] != 92 )
      {
LABEL_28:
        v22 = -1LL;
        do
          ++v22;
        while ( ::pszDest[v22] != v21 );
        v9 = puDestDirLen;
        word_18033B080 = v22;
        goto LABEL_33;
      }
    }
    else if ( pszDest[(unsigned __int16)v24] != 92 )
    {
      goto LABEL_26;
    }
    v25 = (unsigned __int16)v24;
    v26 = pszDest[v25];
    if ( v25 >= 261 )
      _report_rangecheckfailure();
    pszDest[(unsigned __int16)v24] = 0;
    v27 = _wcsicmp(Buffer, pszDest);
    pszDest[v25] = v26;
    if ( !v27 )
    {
      v28 = pszDest;
LABEL_27:
      StringCchCopyW(::pszDest, 0x105uLL, v28);
      goto LABEL_28;
    }
LABEL_26:
    v28 = Buffer;
    goto LABEL_27;
  }
LABEL_43:
  if ( v18 )
  {
    MakeFileName(pszDest, pszSrc, szFileName);
    if ( (unsigned int)FileInUse(pszDest) )
      v12 |= 2u;
  }
  return v12;
}
