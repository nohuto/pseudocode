/*
 * XREFs of SetUrlCacheGroupAttributeW @ 0x18017C0F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall SetUrlCacheGroupAttributeW(
        GROUPID gid,
        DWORD dwFlags,
        DWORD dwAttributes,
        LPINTERNET_CACHE_GROUP_INFOW lpGroupInfo,
        LPVOID lpReserved)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
