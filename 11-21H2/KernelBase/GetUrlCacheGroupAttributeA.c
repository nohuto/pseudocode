/*
 * XREFs of GetUrlCacheGroupAttributeA @ 0x18017AF90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall GetUrlCacheGroupAttributeA(
        GROUPID gid,
        DWORD dwFlags,
        DWORD dwAttributes,
        LPINTERNET_CACHE_GROUP_INFOA lpGroupInfo,
        LPDWORD lpcbGroupInfo,
        LPVOID lpReserved)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
