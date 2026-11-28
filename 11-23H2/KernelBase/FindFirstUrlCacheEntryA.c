/*
 * XREFs of FindFirstUrlCacheEntryA @ 0x1801A82C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HANDLE __stdcall FindFirstUrlCacheEntryA(
        LPCSTR lpszUrlSearchPattern,
        LPINTERNET_CACHE_ENTRY_INFOA lpFirstCacheEntryInfo,
        LPDWORD lpcbCacheEntryInfo)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0LL;
}
