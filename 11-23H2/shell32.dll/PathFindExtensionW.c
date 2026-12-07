/*
 * XREFs of ?PathFindExtensionW@@YAPEAGPEAG@Z
 * Callers:
 *     ?_CheckItem@CShellUrl@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHILD@@PEAPEAU3@PEBGPEAPEBGK@Z
 * Callees:
 *     <none>
 */

// attributes: thunk
LPWSTR __stdcall PathFindExtensionW(LPCWSTR pszPath)
{
  return __imp_PathFindExtensionW(pszPath);
}
