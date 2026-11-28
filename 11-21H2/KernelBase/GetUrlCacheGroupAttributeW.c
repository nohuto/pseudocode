/*
 * XREFs of GetUrlCacheGroupAttributeW @ 0x18017AFC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall GetUrlCacheGroupAttributeW(
        GROUPID gid,
        DWORD dwFlags,
        DWORD dwAttributes,
        LPINTERNET_CACHE_GROUP_INFOW lpGroupInfo,
        LPDWORD lpcbGroupInfo,
        LPVOID lpReserved)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
