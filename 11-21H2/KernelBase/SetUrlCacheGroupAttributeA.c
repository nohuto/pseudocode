/*
 * XREFs of SetUrlCacheGroupAttributeA @ 0x18017C0C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall SetUrlCacheGroupAttributeA(
        GROUPID gid,
        DWORD dwFlags,
        DWORD dwAttributes,
        LPINTERNET_CACHE_GROUP_INFOA lpGroupInfo,
        LPVOID lpReserved)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
