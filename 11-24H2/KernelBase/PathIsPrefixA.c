/*
 * XREFs of PathIsPrefixA @ 0x1801045B0
 * Callers:
 *     <none>
 * Callees:
 *     lstrlenA @ 0x180038A60 (lstrlenA.c)
 *     PathCommonPrefixA @ 0x180104610 (PathCommonPrefixA.c)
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
