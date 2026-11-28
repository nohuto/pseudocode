/*
 * XREFs of GetConstructedLanguageName @ 0x1800911E4
 * Callers:
 *     GetLocaleInfoHelper @ 0x18005F260 (GetLocaleInfoHelper.c)
 * Callees:
 *     GetNamedLocaleHashNode @ 0x180013790 (GetNamedLocaleHashNode.c)
 *     StringCchCatExW @ 0x1800910E8 (StringCchCatExW.c)
 *     StringCchCatW @ 0x1800914F0 (StringCchCatW.c)
 *     GetStringTableEntry @ 0x180091950 (GetStringTableEntry.c)
 */

__int64 __fastcall GetConstructedLanguageName(STRSAFE_LPWSTR pszDest, __int64 a2, __int64 NamedLocaleHashNode, int a4)
{
  __int64 v6; // rbx
  wchar_t *v7; // rax
  signed int v8; // ecx
  const wchar_t *v9; // r8
  __int64 v11; // rdx
  STRSAFE_LPWSTR v12; // rax
  __int64 v13; // r8
  wchar_t *v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rax
  char *v17; // r8
  wchar_t v18; // r9
  size_t *v19; // [rsp+20h] [rbp-28h]
  DWORD v20; // [rsp+28h] [rbp-20h]
  STRSAFE_LPWSTR ppszDestEnd; // [rsp+50h] [rbp+8h] BYREF

  ppszDestEnd = pszDest;
  if ( a4 )
  {
    LODWORD(v6) = GetStringTableEntry(4096LL, pszDest, 86LL, 1LL);
LABEL_7:
    if ( StringCchCatW(pszDest, 0x56uLL, L" (") >= 0 )
    {
      if ( (*(_BYTE *)(NamedLocaleHashNode + 76) & 0x10) == 0 )
        NamedLocaleHashNode = GetNamedLocaleHashNode(*(const WCHAR **)(NamedLocaleHashNode + 24), 0);
      if ( NamedLocaleHashNode
        && StringCchCatW(pszDest, 0x56uLL, *(STRSAFE_LPCWSTR *)(NamedLocaleHashNode + 16)) >= 0
        && StringCchCatExW(pszDest, 0x56uLL, v9, &ppszDestEnd, v19, v20) >= 0 )
      {
        return (unsigned int)(ppszDestEnd - pszDest);
      }
    }
    return (unsigned int)v6;
  }
  v11 = 86LL;
  v12 = pszDest;
  do
  {
    if ( !*v12 )
      break;
    ++v12;
    --v11;
  }
  while ( v11 );
  v13 = (86 - v11) & -(__int64)(v11 != 0);
  v8 = v11 == 0 ? 0x80070057 : 0;
  if ( v11 )
  {
    v14 = &pszDest[v13];
    v15 = 86 - v13;
    if ( v13 != 86 )
    {
      v16 = 2147483646LL;
      v17 = (char *)((char *)L"Unknown Language" - (char *)v14);
      do
      {
        if ( !v16 )
          break;
        v18 = *(wchar_t *)((char *)v14 + (_QWORD)v17);
        if ( !v18 )
          break;
        *v14 = v18;
        --v16;
        ++v14;
        --v15;
      }
      while ( v15 );
    }
    v7 = v14 - 1;
    if ( v15 )
      v7 = v14;
    v8 = v15 == 0 ? 0x8007007A : 0;
    *v7 = 0;
  }
  LODWORD(v6) = 0;
  if ( v8 >= 0 )
    goto LABEL_7;
  return (unsigned int)v6;
}
