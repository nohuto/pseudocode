/*
 * XREFs of SheChangeDirExW @ 0x18024AAA0
 * Callers:
 *     <none>
 * Callees:
 *     StringCchCopyW @ 0x1800087A8 (StringCchCopyW.c)
 *     StringCopyWorkerW_0 @ 0x1800CB074 (StringCopyWorkerW_0.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x1800EEFD8 (__report_rangecheckfailure.c)
 *     memset_0 @ 0x1800F02D8 (memset_0.c)
 *     StringCchCatW @ 0x18019D05C (StringCchCatW.c)
 *     SheGetEnvVarW @ 0x18024B22C (SheGetEnvVarW.c)
 *     SheGetPathOffsetW @ 0x18024B264 (SheGetPathOffsetW.c)
 *     SheSetEnvVarW @ 0x18024B378 (SheSetEnvVarW.c)
 */

__int64 __fastcall SheChangeDirExW(STRSAFE_PCNZWCH pszSrc)
{
  unsigned int v2; // ebx
  int v3; // esi
  __int64 v4; // r14
  unsigned int PathOffsetW; // eax
  size_t *v6; // r8
  __int64 v7; // r11
  int v8; // eax
  const wchar_t *EnvVarW; // rax
  DWORD FileAttributesW; // eax
  DWORD v12; // edi
  __int64 v13; // rdx
  WCHAR *v14; // rax
  __int64 v15; // r8
  WCHAR *v16; // rcx
  __int64 v17; // rdx
  char *v18; // r8
  WCHAR v19; // ax
  WCHAR *v20; // rax
  LPWSTR FilePart; // [rsp+30h] [rbp-D0h] BYREF
  wchar_t Buffer[264]; // [rsp+40h] [rbp-C0h] BYREF
  __int16 v23; // [rsp+250h] [rbp+150h] BYREF
  wchar_t pszDest[263]; // [rsp+252h] [rbp+152h] BYREF
  wchar_t pszPath[264]; // [rsp+460h] [rbp+360h] BYREF

  memset_0(Buffer, 0, 0x208uLL);
  v2 = 0;
  v3 = 0;
  v4 = 2147483646LL;
  if ( pszSrc && *pszSrc && (PathOffsetW = SheGetPathOffsetW(pszSrc), PathOffsetW != -1) )
  {
    if ( PathOffsetW > 0x7FFFFFFEuLL || StringCopyWorkerW_0(pszDest, 0x103uLL, v6, pszSrc, PathOffsetW) < 0 )
      return 111LL;
    pszSrc += v7;
  }
  else
  {
    GetCurrentDirectoryW(0x104u, Buffer);
    if ( StringCchCopyW(pszDest, 0x103uLL, Buffer) < 0 )
      return 111LL;
  }
  v23 = 61;
  v8 = SheGetPathOffsetW(pszDest);
  if ( v8 != -1 )
  {
    if ( 2 * (unsigned __int64)(unsigned int)(v8 + 1) >= 0x208 )
      _report_rangecheckfailure();
    pszDest[v8 + 1 - 1] = 0;
    if ( v8 == 2 )
      pszDest[0] = (unsigned __int16)CharUpperW((LPWSTR)pszDest[0]);
  }
  if ( !pszSrc || *pszSrc != 47 && *pszSrc != 92 )
  {
    EnvVarW = (const wchar_t *)SheGetEnvVarW(&v23);
    if ( EnvVarW )
    {
      if ( StringCchCopyW(pszPath, 0x104uLL, EnvVarW) >= 0 )
      {
        v3 = 1;
LABEL_23:
        if ( pszSrc && *pszSrc && !PathAppendW(pszPath, pszSrc) )
          return 111LL;
        goto LABEL_26;
      }
    }
    else if ( StringCchCopyW(pszPath, 0x104uLL, pszDest) >= 0 )
    {
      goto LABEL_23;
    }
    return 111LL;
  }
  if ( StringCchCopyW(pszPath, 0x104uLL, pszDest) < 0 || StringCchCatW(pszPath, 0x104uLL, pszSrc) < 0 )
    return 111LL;
LABEL_26:
  if ( !GetFullPathNameW(pszPath, 0x104u, Buffer, &FilePart) )
    return 5LL;
  FileAttributesW = GetFileAttributesW(Buffer);
  v12 = FileAttributesW;
  if ( FileAttributesW == -1 || (FileAttributesW & 0x10) != 0 && !SetCurrentDirectoryW(Buffer) )
  {
    if ( v3 )
    {
      if ( StringCchCopyW(Buffer, 0x104uLL, pszDest) < 0 )
        return 111LL;
      v13 = 260LL;
      v14 = Buffer;
      do
      {
        if ( !*v14 )
          break;
        ++v14;
        --v13;
      }
      while ( v13 );
      v15 = (260 - v13) & -(__int64)(v13 != 0);
      if ( !v13 )
        return 111LL;
      v16 = &Buffer[v15];
      v17 = 260 - v15;
      if ( v15 != 260 )
      {
        v18 = (char *)((char *)L"\\" - (char *)v16);
        do
        {
          if ( !v4 )
            break;
          v19 = *(WCHAR *)((char *)v16 + (_QWORD)v18);
          if ( !v19 )
            break;
          *v16 = v19;
          --v4;
          ++v16;
          --v17;
        }
        while ( v17 );
      }
      v20 = v16 - 1;
      if ( v17 )
        v20 = v16;
      *v20 = 0;
      if ( !v17 )
        return 111LL;
      v12 = GetFileAttributesW(Buffer);
    }
    if ( v12 == -1 )
      return 5LL;
  }
  if ( (v12 & 0x10) == 0 || !SetCurrentDirectoryW(Buffer) )
    return 5LL;
  SheSetEnvVarW(&v23, Buffer);
  if ( StringCchCopyW(&g_szCurDrvDirW, 0x104uLL, Buffer) < 0 )
    return 111;
  return v2;
}
