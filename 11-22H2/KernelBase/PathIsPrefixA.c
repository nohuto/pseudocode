/*
 * XREFs of PathIsPrefixA @ 0x1800583E0
 * Callers:
 *     <none>
 * Callees:
 *     lstrlenA @ 0x180058740 (lstrlenA.c)
 *     PathCommonPrefixA @ 0x180058D20 (PathCommonPrefixA.c)
 */

BOOL __stdcall PathIsPrefixA(LPCSTR pszPrefix, LPCSTR pszPath)
{
  BOOL v2; // edi
  int v4; // ebx

  v2 = 0;
  if ( !pszPrefix || !pszPath )
    return 0;
  v4 = PathCommonPrefixA(pszPath, pszPrefix, 0LL);
  LOBYTE(v2) = lstrlenA(pszPrefix) == v4;
  return v2;
}
