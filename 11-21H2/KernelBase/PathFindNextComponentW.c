/*
 * XREFs of PathFindNextComponentW @ 0x180085460
 * Callers:
 *     PathRelativePathToW @ 0x180005AE0 (PathRelativePathToW.c)
 * Callees:
 *     StrChrW @ 0x18003D860 (StrChrW.c)
 *     lstrlenW @ 0x180040B00 (lstrlenW.c)
 */

LPWSTR __stdcall PathFindNextComponentW(LPCWSTR pszPath)
{
  PWSTR v2; // rax
  PWSTR v3; // rcx
  LPWSTR result; // rax

  if ( !pszPath || !*pszPath )
    return 0LL;
  v2 = StrChrW(pszPath, 0x5Cu);
  v3 = v2;
  if ( !v2 )
    return (LPWSTR)&pszPath[lstrlenW(pszPath)];
  result = v2 + 1;
  if ( *result == 92 )
    return v3 + 2;
  return result;
}
