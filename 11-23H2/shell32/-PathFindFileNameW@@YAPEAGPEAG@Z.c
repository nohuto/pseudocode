/*
 * XREFs of ?PathFindFileNameW@@YAPEAGPEAG@Z @ 0x1802465A8
 * Callers:
 *     ?GetDisplayNameOf@CBitBucket@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x1801BFA10 (-GetDisplayNameOf@CBitBucket@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z.c)
 *     ?GetDetailsEx@CBitBucket@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x18040CDB0 (-GetDetailsEx@CBitBucket@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
LPWSTR __stdcall PathFindFileNameW(LPCWSTR pszPath)
{
  return __imp_PathFindFileNameW(pszPath);
}
