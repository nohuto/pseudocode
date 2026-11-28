/*
 * XREFs of PathAddExtensionA @ 0x18014DC60
 * Callers:
 *     <none>
 * Callees:
 *     lstrlenA @ 0x180058740 (lstrlenA.c)
 *     sub_18005C650 @ 0x18005C650 (sub_18005C650.c)
 *     PathFindExtensionA @ 0x18014D7D0 (PathFindExtensionA.c)
 */

BOOL __stdcall PathAddExtensionA(LPSTR pszPath, LPCSTR pszExt)
{
  const CHAR *v3; // rsi
  LPSTR ExtensionA; // rdi

  if ( !pszPath )
    return 0;
  v3 = ".exe";
  if ( pszExt )
    v3 = pszExt;
  ExtensionA = PathFindExtensionA(pszPath);
  if ( *ExtensionA || ExtensionA - pszPath + lstrlenA(v3) >= 260 )
    return 0;
  sub_18005C650(ExtensionA, pszPath - ExtensionA + 260, (__int64)v3);
  return 1;
}
