/*
 * XREFs of FindFirstUrlCacheContainerW @ 0x1801A8290
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HANDLE __stdcall FindFirstUrlCacheContainerW(
        LPDWORD pdwModified,
        LPINTERNET_CACHE_CONTAINER_INFOW lpContainerInfo,
        LPDWORD lpcbContainerInfo,
        DWORD dwOptions)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0LL;
}
