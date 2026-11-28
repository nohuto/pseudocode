/*
 * XREFs of FindNextUrlCacheContainerA @ 0x1801A83B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall FindNextUrlCacheContainerA(
        HANDLE hEnumHandle,
        LPINTERNET_CACHE_CONTAINER_INFOA lpContainerInfo,
        LPDWORD lpcbContainerInfo)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
