/*
 * XREFs of SheChangeDirExW @ 0x1801EA240
 * Callers:
 *     <none>
 * Callees:
 *     StringCchCopyW @ 0x180048A64 (StringCchCopyW.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x180109848 (__report_rangecheckfailure.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     StringCchCatW @ 0x180161562 (StringCchCatW.c)
 *     SheGetEnvVarW @ 0x1801EA9C4 (SheGetEnvVarW.c)
 *     SheGetPathOffsetW @ 0x1801EA9FC (SheGetPathOffsetW.c)
 *     SheSetEnvVarW @ 0x1801EAB08 (SheSetEnvVarW.c)
 *     StringCopyWorkerW_1 @ 0x1801EAB4C (StringCopyWorkerW_1.c)
 */

__int64 __fastcall SheChangeDirExW(STRSAFE_PCNZWCH pszSrc)
{
  int v2; // edi
  __int64 v3; // rsi
  unsigned int PathOffsetW; // eax
  size_t *v5; // r8
  __int64 v6; // r11
  int v7; // eax
  const wchar_t *EnvVarW; // rax
  DWORD FileAttributesW; // eax
  DWORD v11; // ebx
  __int64 v12; // rdx
  WCHAR *v13; // rax
  __int64 v14; // r8
  WCHAR *v15; // rcx
  __int64 v16; // rdx
  char *v17; // r8
  WCHAR v18; // ax
  WCHAR *v19; // rax
  LPWSTR FilePart; // [rsp+30h] [rbp-D0h] BYREF
  wchar_t Buffer[264]; // [rsp+40h] [rbp-C0h] BYREF
  __int16 v22; // [rsp+250h] [rbp+150h] BYREF
  wchar_t pszDest[263]; // [rsp+252h] [rbp+152h] BYREF
  wchar_t pszPath[264]; // [rsp+460h] [rbp+360h] BYREF

  memset_0(Buffer, 0, 0x208uLL);
  v2 = 0;
  v3 = 2147483646LL;
  if ( pszSrc && *pszSrc && (PathOffsetW = SheGetPathOffsetW(pszSrc), PathOffsetW != -1) )
  {
    if ( PathOffsetW > 0x7FFFFFFEuLL || StringCopyWorkerW_1(pszDest, 0x103uLL, v5, pszSrc, PathOffsetW) < 0 )
      return 111LL;
    pszSrc += v6;
  }
  else
  {
    GetCurrentDirectoryW(0x104u, Buffer);
    if ( StringCchCopyW(pszDest, 0x103uLL, Buffer) < 0 )
      return 111LL;
  }
  v22 = 61;
  v7 = SheGetPathOffsetW(pszDest);
  if ( v7 != -1 )
  {
    if ( 2 * (unsigned __int64)(unsigned int)(v7 + 1) >= 0x208 )
      _report_rangecheckfailure();
    pszDest[v7 + 1 - 1] = 0;
    if ( v7 == 2 )
      pszDest[0] = (unsigned __int16)CharUpperW((LPWSTR)pszDest[0]);
  }
  if ( pszSrc && (*pszSrc == 47 || *pszSrc == 92) )
  {
    if ( StringCchCopyW(pszPath, 0x104uLL, pszDest) < 0 || StringCchCatW(pszPath, 0x104uLL, pszSrc) < 0 )
      return 111LL;
  }
  else
  {
    EnvVarW = (const wchar_t *)SheGetEnvVarW(&v22);
    if ( EnvVarW )
    {
      if ( StringCchCopyW(pszPath, 0x104uLL, EnvVarW) < 0 )
        return 111LL;
      v2 = 1;
    }
    else if ( StringCchCopyW(pszPath, 0x104uLL, pszDest) < 0 )
    {
      return 111LL;
    }
    if ( pszSrc && *pszSrc && !PathAppendW(pszPath, pszSrc) )
      return 111LL;
  }
  if ( GetFullPathNameW(pszPath, 0x104u, Buffer, &FilePart) )
  {
    FileAttributesW = GetFileAttributesW(Buffer);
    v11 = FileAttributesW;
    if ( FileAttributesW != -1 && ((FileAttributesW & 0x10) == 0 || SetCurrentDirectoryW(Buffer)) )
      goto LABEL_53;
    if ( v2 )
    {
      if ( StringCchCopyW(Buffer, 0x104uLL, pszDest) < 0 )
        return 111LL;
      v12 = 260LL;
      v13 = Buffer;
      do
      {
        if ( !*v13 )
          break;
        ++v13;
        --v12;
      }
      while ( v12 );
      v14 = (260 - v12) & -(__int64)(v12 != 0);
      if ( !v12 )
        return 111LL;
      v15 = &Buffer[v14];
      v16 = 260 - v14;
      if ( v14 != 260 )
      {
        v17 = (char *)((char *)L"\\" - (char *)v15);
        do
        {
          if ( !v3 )
            break;
          v18 = *(WCHAR *)((char *)v15 + (_QWORD)v17);
          if ( !v18 )
            break;
          *v15 = v18;
          --v3;
          ++v15;
          --v16;
        }
        while ( v16 );
      }
      v19 = v15 - 1;
      if ( v16 )
        v19 = v15;
      *v19 = 0;
      if ( !v16 )
        return 111LL;
      v11 = GetFileAttributesW(Buffer);
    }
    if ( v11 != -1 )
    {
LABEL_53:
      if ( (v11 & 0x10) != 0 && SetCurrentDirectoryW(Buffer) )
      {
        SheSetEnvVarW(&v22, Buffer);
        if ( StringCchCopyW(&g_szCurDrvDirW, 0x104uLL, Buffer) >= 0 )
          return 0LL;
        return 111LL;
      }
    }
  }
  return 5LL;
}
