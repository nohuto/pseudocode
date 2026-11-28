/*
 * XREFs of CompareStringOrdinal_0 @ 0x18010B2B9
 * Callers:
 *     ?GetPropStoreForConnectedUser@@YAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x1805E8CA0 (-GetPropStoreForConnectedUser@@YAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetPropertyValue@CItemCommandBase@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1805E95D0 (-GetPropertyValue@CItemCommandBase@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __stdcall CompareStringOrdinal_0(
        LPCWCH lpString1,
        int cchCount1,
        LPCWCH lpString2,
        int cchCount2,
        BOOL bIgnoreCase)
{
  return CompareStringOrdinal(lpString1, cchCount1, lpString2, cchCount2, bIgnoreCase);
}
