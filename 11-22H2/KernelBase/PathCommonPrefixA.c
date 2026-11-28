/*
 * XREFs of PathCommonPrefixA @ 0x180058D20
 * Callers:
 *     PathIsPrefixA @ 0x1800583E0 (PathIsPrefixA.c)
 *     PathIsSameRootA @ 0x18014DFB0 (PathIsSameRootA.c)
 *     PathRelativePathToA @ 0x18014E0F0 (PathRelativePathToA.c)
 * Callees:
 *     sub_180058FE0 @ 0x180058FE0 (sub_180058FE0.c)
 *     StrIsIntlEqualA @ 0x1800590F0 (StrIsIntlEqualA.c)
 *     sub_180059378 @ 0x180059378 (sub_180059378.c)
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
    v8 = (_BYTE *)sub_180058FE0(v7);
    v9 = (_BYTE *)sub_180058FE0(v4);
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
      sub_180059378(achPath, 260LL, pszFile1, v11);
  }
  return v11;
}
