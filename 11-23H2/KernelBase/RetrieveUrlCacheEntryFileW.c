/*
 * XREFs of RetrieveUrlCacheEntryFileW @ 0x1801A99B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall RetrieveUrlCacheEntryFileW(
        LPCWSTR lpszUrlName,
        LPINTERNET_CACHE_ENTRY_INFOW lpCacheEntryInfo,
        LPDWORD lpcbCacheEntryInfo,
        DWORD dwReserved)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
