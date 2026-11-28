/*
 * XREFs of FindFirstUrlCacheEntryExW @ 0x1801A8320
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HANDLE __stdcall FindFirstUrlCacheEntryExW(
        LPCWSTR lpszUrlSearchPattern,
        DWORD dwFlags,
        DWORD dwFilter,
        GROUPID GroupId,
        LPINTERNET_CACHE_ENTRY_INFOW lpFirstCacheEntryInfo,
        LPDWORD lpcbCacheEntryInfo,
        LPVOID lpGroupAttributes,
        LPDWORD lpcbGroupAttributes,
        LPVOID lpReserved)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0LL;
}
