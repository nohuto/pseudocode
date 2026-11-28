/*
 * XREFs of PathCommonPrefixA @ 0x180058C10
 * Callers:
 *     PathIsPrefixA @ 0x1800582D0 (PathIsPrefixA.c)
 *     PathIsSameRootA @ 0x1801468A0 (PathIsSameRootA.c)
 *     PathRelativePathToA @ 0x1801469E0 (PathRelativePathToA.c)
 * Callees:
 *     StrSlash @ 0x180058ED0 (StrSlash.c)
 *     StrIsIntlEqualA @ 0x180058FE0 (StrIsIntlEqualA.c)
 *     ?StringCchCopyNA@@YAJPEAD_KPEBD1@Z @ 0x180059268 (-StringCchCopyNA@@YAJPEAD_KPEBD1@Z.c)
 */

int __stdcall PathCommonPrefixA(LPCSTR pszFile1, LPCSTR pszFile2, LPSTR achPath)
{
  const CHAR *v4; // rbx
  _BYTE *v6; // rsi
  const CHAR *v7; // rbp
  _BYTE *v8; // r15
  _BYTE *v9; // r13
  int v10; // esi
  int v11; // r11d

  v4 = pszFile2;
  if ( !pszFile1 || !pszFile2 )
    return 0;
  v6 = 0LL;
  if ( achPath )
    *achPath = 0;
  v7 = pszFile1;
  if ( *pszFile1 == 92 && pszFile1[1] == 92 )
  {
    if ( *pszFile2 != 92 || pszFile2[1] != 92 )
      return 0;
    v7 = pszFile1 + 2;
  }
  else if ( *pszFile2 != 92 || pszFile2[1] != 92 )
  {
    goto LABEL_7;
  }
  if ( *pszFile1 != 92 || pszFile1[1] != 92 )
    return 0;
  v4 = pszFile2 + 2;
LABEL_7:
  while ( 1 )
  {
    v8 = (_BYTE *)StrSlash(v7);
    v9 = (_BYTE *)StrSlash(v4);
    if ( (_DWORD)v8 - (_DWORD)v7 != v9 - v4 )
      break;
    if ( !StrIsIntlEqualA(0, v7, v4, (_DWORD)v8 - (_DWORD)v7) )
      break;
    v6 = v8;
    if ( !*v8 )
      break;
    v7 = v8 + 1;
    if ( !*v9 )
      break;
    v4 = v9 + 1;
  }
  if ( v6 )
  {
    v10 = (_DWORD)v6 - (_DWORD)pszFile1;
    v11 = 3;
    if ( v10 != 2 )
      v11 = v10;
  }
  else
  {
    v11 = 0;
  }
  if ( achPath )
  {
    if ( v11 < 260 )
      StringCchCopyNA(achPath, 0x104uLL, pszFile1, v11);
  }
  return v11;
}
