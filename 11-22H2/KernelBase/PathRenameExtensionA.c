/*
 * XREFs of PathRenameExtensionA @ 0x18014E330
 * Callers:
 *     <none>
 * Callees:
 *     lstrlenA @ 0x180058740 (lstrlenA.c)
 *     sub_18005C650 @ 0x18005C650 (sub_18005C650.c)
 *     PathFindExtensionA @ 0x18014D7D0 (PathFindExtensionA.c)
 */

BOOL __stdcall PathRenameExtensionA(LPSTR pszPath, LPCSTR pszExt)
{
  LPSTR ExtensionA; // rsi

  if ( !pszPath )
    return 0;
  if ( !pszExt )
    return 0;
  ExtensionA = PathFindExtensionA(pszPath);
  if ( ExtensionA - pszPath + lstrlenA(pszExt) >= 260 )
    return 0;
  sub_18005C650(ExtensionA, pszPath - ExtensionA + 260, (__int64)pszExt);
  return 1;
}
