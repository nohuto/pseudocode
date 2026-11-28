/*
 * XREFs of PathRenameExtensionW @ 0x18014CAA0
 * Callers:
 *     <none>
 * Callees:
 *     lstrlenW @ 0x1800228F0 (lstrlenW.c)
 *     sub_180022D30 @ 0x180022D30 (sub_180022D30.c)
 *     PathFindExtensionW @ 0x180056C60 (PathFindExtensionW.c)
 */

BOOL __stdcall PathRenameExtensionW(LPWSTR pszPath, LPCWSTR pszExt)
{
  LPWSTR ExtensionW; // rbp
  __int64 v5; // rdi

  if ( !pszPath )
    return 0;
  if ( !pszExt )
    return 0;
  ExtensionW = PathFindExtensionW(pszPath);
  v5 = ExtensionW - pszPath;
  if ( v5 + lstrlenW(pszExt) >= 260 )
    return 0;
  sub_180022D30(ExtensionW, 260 - v5, (__int64)pszExt);
  return 1;
}
