/*
 * XREFs of PathRenameExtensionW @ 0x18010D370
 * Callers:
 *     <none>
 * Callees:
 *     PathFindExtensionW @ 0x18000AE50 (PathFindExtensionW.c)
 *     lstrlenW @ 0x18000AED0 (lstrlenW.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180031E90 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

BOOL __stdcall PathRenameExtensionW(LPWSTR pszPath, LPCWSTR pszExt)
{
  char *ExtensionW; // rbp
  __int64 v6; // rdi

  if ( !pszPath )
    return 0;
  if ( !pszExt )
    return 0;
  ExtensionW = (char *)PathFindExtensionW(pszPath);
  v6 = (ExtensionW - (char *)pszPath) >> 1;
  if ( v6 + lstrlenW(pszExt) >= 260 )
    return 0;
  StringCchCopyW(ExtensionW, 260 - v6, (char *)pszExt);
  return 1;
}
