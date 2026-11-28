/*
 * XREFs of RetrieveUrlCacheEntryFileA @ 0x1801A9980
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall RetrieveUrlCacheEntryFileA(
        LPCSTR lpszUrlName,
        LPINTERNET_CACHE_ENTRY_INFOA lpCacheEntryInfo,
        LPDWORD lpcbCacheEntryInfo,
        DWORD dwReserved)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
