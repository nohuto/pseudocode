/*
 * XREFs of PathFindNextComponentA @ 0x180139680
 * Callers:
 *     PathRelativePathToA @ 0x180139970 (PathRelativePathToA.c)
 * Callees:
 *     lstrlenA @ 0x180038A60 (lstrlenA.c)
 *     StrChrA @ 0x180039500 (StrChrA.c)
 */

LPSTR __stdcall PathFindNextComponentA(LPCSTR pszPath)
{
  PSTR v2; // rax
  PSTR v3; // rcx
  LPSTR result; // rax
  CHAR *v5; // rcx

  if ( !pszPath || !*pszPath )
    return 0LL;
  v2 = StrChrA(pszPath, 0x5Cu);
  v3 = v2;
  if ( !v2 )
    return (LPSTR)&pszPath[lstrlenA(pszPath)];
  result = v2 + 1;
  v5 = v3 + 2;
  if ( *result == 92 )
    return v5;
  return result;
}
