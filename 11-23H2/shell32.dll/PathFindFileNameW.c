/*
 * XREFs of ?PathFindFileNameW@@YAPEAGPEAG@Z
 * Callers:
 *     ?GetDetailsEx@CBitBucket@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z
 *     ?GetDisplayNameOf@CBitBucket@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z
 * Callees:
 *     <none>
 */

// attributes: thunk
LPWSTR __stdcall PathFindFileNameW(LPCWSTR pszPath)
{
  return __imp_PathFindFileNameW(pszPath);
}
