/*
 * XREFs of VerFindFileW @ 0x18012B2E0
 * Callers:
 *     VerFindFileA @ 0x18012A810 (VerFindFileA.c)
 * Callees:
 *     GetWindowsDirectoryW @ 0x1800113C0 (GetWindowsDirectoryW.c)
 *     sub_180022D30 @ 0x180022D30 (sub_180022D30.c)
 *     GetSystemDirectoryW @ 0x18006DA30 (GetSystemDirectoryW.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x1800B1F80 (__report_rangecheckfailure.c)
 *     sub_18012B048 @ 0x18012B048 (sub_18012B048.c)
 *     sub_18012B0A4 @ 0x18012B0A4 (sub_18012B0A4.c)
 *     sub_18012B200 @ 0x18012B200 (sub_18012B200.c)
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
  char v9; // si
  unsigned __int16 v11; // di
  __int64 v12; // r8
  int v13; // esi
  unsigned __int16 v14; // ax
  int v15; // ebx
  __int64 v16; // rbx
  __int64 v17; // rax
  __int64 v18; // rcx
  unsigned __int64 v19; // rsi
  WCHAR v20; // r15
  int v21; // eax
  WCHAR *v22; // r8
  int v23; // esi
  LPCWSTR v26; // [rsp+38h] [rbp-D0h] BYREF
  WCHAR *v27; // [rsp+40h] [rbp-C8h]
  void *v28; // [rsp+48h] [rbp-C0h]
  __int64 v29; // [rsp+50h] [rbp-B8h]
  WCHAR String2[264]; // [rsp+58h] [rbp-B0h] BYREF
  wchar_t Buffer[264]; // [rsp+268h] [rbp+160h] BYREF
  _WORD v32[264]; // [rsp+478h] [rbp+370h] BYREF

  v9 = uFlags;
  v11 = 0;
  GetWindowsDirectoryW(Buffer, 0x104u);
  if ( !GetSystemDirectoryW(String2, 0x104u) )
    sub_180022D30(String2, 261LL, (__int64)Buffer);
  v13 = v9 & 1;
  if ( v13 )
  {
    v26 = Buffer;
    v27 = String2;
    v28 = (void *)szAppDir;
  }
  else
  {
    v27 = Buffer;
    v28 = String2;
    v26 = szAppDir;
  }
  v29 = 0LL;
  v14 = sub_18012B0A4((__int64)szFileName, v32, v12, (__int64 *)&v26);
  if ( !v14 )
    v32[0] = 0;
  v15 = v14;
  if ( *puCurDirLen <= v14 )
    v11 = 4;
  else
    sub_180022D30(szCurDir, *puCurDirLen, (__int64)v32);
  *puCurDirLen = v15 + 1;
  if ( szDestDir )
  {
    v16 = -1LL;
    if ( !v13 )
    {
      v17 = -1LL;
      do
        ++v17;
      while ( szAppDir[v17] );
      goto LABEL_32;
    }
    LOWORD(v17) = word_180384E80;
    szAppDir = (LPCWSTR)word_1803850C0;
    if ( word_180384E80 )
    {
LABEL_32:
      v23 = (unsigned __int16)v17;
      if ( *puDestDirLen <= (unsigned __int16)v17 )
      {
        v11 = 4;
      }
      else
      {
        sub_180022D30(szDestDir, *puDestDirLen, (__int64)szAppDir);
        do
          ++v16;
        while ( szDestDir[v16] );
        if ( (_WORD)v16 && szDestDir[(unsigned __int16)v16 - 1] == 92 )
          szDestDir[(unsigned __int16)v16 - 1] = 0;
        if ( _wcsicmp(szCurDir, szDestDir) )
          v11 |= 1u;
      }
      *puDestDirLen = v23 + 1;
      goto LABEL_42;
    }
    word_1803850C0[0] = 0;
    v18 = -1LL;
    do
      ++v18;
    while ( Buffer[v18] );
    if ( (_WORD)v18 && String2[(unsigned __int16)v18 + 263] == 92 )
    {
      if ( String2[(unsigned __int16)v18 - 1] != 92 )
        goto LABEL_27;
    }
    else if ( String2[(unsigned __int16)v18] != 92 )
    {
      goto LABEL_25;
    }
    v19 = (unsigned __int16)v18;
    v20 = String2[v19];
    if ( v19 >= 261 )
      _report_rangecheckfailure();
    String2[(unsigned __int16)v18] = 0;
    v21 = _wcsicmp(Buffer, String2);
    String2[v19] = v20;
    if ( !v21 )
    {
      v22 = String2;
LABEL_26:
      sub_180022D30(word_1803850C0, 261LL, (__int64)v22);
LABEL_27:
      v17 = -1LL;
      do
        ++v17;
      while ( word_1803850C0[v17] );
      word_180384E80 = v17;
      goto LABEL_32;
    }
LABEL_25:
    v22 = Buffer;
    goto LABEL_26;
  }
LABEL_42:
  if ( v32[0] )
  {
    sub_18012B200(String2, (__int64)v32, (__int64)szFileName);
    if ( (unsigned int)sub_18012B048(String2) )
      v11 |= 2u;
  }
  return v11;
}
