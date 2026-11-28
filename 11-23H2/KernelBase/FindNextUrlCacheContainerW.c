/*
 * XREFs of FindNextUrlCacheContainerW @ 0x1801A83E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall FindNextUrlCacheContainerW(
        HANDLE hEnumHandle,
        LPINTERNET_CACHE_CONTAINER_INFOW lpContainerInfo,
        LPDWORD lpcbContainerInfo)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
