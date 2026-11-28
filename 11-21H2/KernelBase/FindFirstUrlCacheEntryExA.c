/*
 * XREFs of FindFirstUrlCacheEntryExA @ 0x18017A850
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HANDLE __stdcall FindFirstUrlCacheEntryExA(
        LPCSTR lpszUrlSearchPattern,
        DWORD dwFlags,
        DWORD dwFilter,
        GROUPID GroupId,
        LPINTERNET_CACHE_ENTRY_INFOA lpFirstCacheEntryInfo,
        LPDWORD lpcbCacheEntryInfo,
        LPVOID lpGroupAttributes,
        LPDWORD lpcbGroupAttributes,
        LPVOID lpReserved)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0LL;
}
