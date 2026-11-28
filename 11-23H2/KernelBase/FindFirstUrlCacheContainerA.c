/*
 * XREFs of FindFirstUrlCacheContainerA @ 0x1801A8260
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HANDLE __stdcall FindFirstUrlCacheContainerA(
        LPDWORD pdwModified,
        LPINTERNET_CACHE_CONTAINER_INFOA lpContainerInfo,
        LPDWORD lpcbContainerInfo,
        DWORD dwOptions)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0LL;
}
