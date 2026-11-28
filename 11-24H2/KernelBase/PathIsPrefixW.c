/*
 * XREFs of PathIsPrefixW @ 0x180005C50
 * Callers:
 *     <none>
 * Callees:
 *     PathCommonPrefixW @ 0x180005CB0 (PathCommonPrefixW.c)
 *     lstrlenW @ 0x18000AED0 (lstrlenW.c)
 */

BOOL __stdcall PathIsPrefixW(LPCWSTR pszPrefix, LPCWSTR pszPath)
{
  BOOL v2; // edi
  int v4; // ebx

  v2 = 0;
  if ( !pszPrefix || !pszPath )
    return 0;
  v4 = PathCommonPrefixW(pszPath, pszPrefix, 0LL);
  LOBYTE(v2) = lstrlenW(pszPrefix) == v4;
  return v2;
}
