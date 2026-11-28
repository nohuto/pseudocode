/*
 * XREFs of SheChangeDirW @ 0x18024ADC0
 * Callers:
 *     SheChangeDirA @ 0x18024A9B0 (SheChangeDirA.c)
 *     SheSetCurDrive @ 0x18024B290 (SheSetCurDrive.c)
 * Callees:
 *     StringCchCopyW @ 0x18000A4A0 (StringCchCopyW.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 *     SheGetEnvVarW @ 0x18024B1BC (SheGetEnvVarW.c)
 *     SheSetEnvVarW @ 0x18024B308 (SheSetEnvVarW.c)
 */

__int64 __fastcall SheChangeDirW(WCHAR *a1)
{
  unsigned __int16 v2; // ax
  WCHAR v3; // cx
  wchar_t v4; // si
  unsigned int v5; // ebx
  wchar_t v6; // ax
  WCHAR *EnvVarW; // rax
  __int64 v9; // rax
  wchar_t *v10; // rcx
  size_t v11; // rdx
  DWORD FileAttributesW; // eax
  LPWSTR FilePart; // [rsp+28h] [rbp-E0h] BYREF
  __int16 v14; // [rsp+30h] [rbp-D8h] BYREF
  wchar_t v15; // [rsp+32h] [rbp-D6h]
  int v16; // [rsp+34h] [rbp-D4h]
  wchar_t pszDest; // [rsp+38h] [rbp-D0h] BYREF
  __int16 v18; // [rsp+3Ah] [rbp-CEh]
  wchar_t v19; // [rsp+3Ch] [rbp-CCh] BYREF
  WCHAR Buffer[264]; // [rsp+248h] [rbp+140h] BYREF

  memset_0(Buffer, 0, 0x208uLL);
  GetCurrentDirectoryW(0x104u, Buffer);
  v2 = (unsigned __int16)CharUpperW((LPWSTR)Buffer[0]);
  v3 = *a1;
  v4 = v2;
  v14 = 61;
  v5 = 0;
  if ( IsCharAlphaW(v3) && a1[1] == 58 )
  {
    v6 = (unsigned __int16)CharUpperW((LPWSTR)*a1);
    a1 += 2;
  }
  else
  {
    v6 = v4;
  }
  v15 = v6;
  v16 = 58;
  if ( *a1 == 92 || *a1 == 47 )
  {
    pszDest = v6;
    v10 = &v19;
    v18 = 58;
    v11 = 258LL;
  }
  else
  {
    EnvVarW = (WCHAR *)SheGetEnvVarW(&v14);
    FilePart = EnvVarW;
    if ( EnvVarW )
    {
      if ( StringCchCopyW(&pszDest, 0x104uLL, EnvVarW) < 0 )
        return 111LL;
    }
    else
    {
      pszDest = v15;
      v18 = v16;
      v19 = 0;
    }
    v9 = -1LL;
    do
      ++v9;
    while ( *(&pszDest + v9) );
    FilePart = &pszDest + v9;
    *FilePart++ = 92;
    v10 = FilePart;
    v11 = 260 - (FilePart - &pszDest);
  }
  if ( StringCchCopyW(v10, v11, a1) < 0 )
    return 111LL;
  if ( !GetFullPathNameW(&pszDest, 0x104u, Buffer, &FilePart) )
    return 5LL;
  FileAttributesW = GetFileAttributesW(Buffer);
  if ( FileAttributesW == -1 || (FileAttributesW & 0x10) == 0 )
    return 5LL;
  if ( (unsigned int)SheSetEnvVarW(&v14, Buffer) )
    return 8LL;
  SetCurrentDirectoryW(Buffer);
  if ( StringCchCopyW(&g_szCurDrvDirW, 0x104uLL, Buffer) < 0 )
    return 111;
  return v5;
}
