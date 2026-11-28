/*
 * XREFs of RetrieveUrlCacheEntryStreamA @ 0x1801A99E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HANDLE __stdcall RetrieveUrlCacheEntryStreamA(
        LPCSTR lpszUrlName,
        LPINTERNET_CACHE_ENTRY_INFOA lpCacheEntryInfo,
        LPDWORD lpcbCacheEntryInfo,
        BOOL fRandomRead,
        DWORD dwReserved)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0LL;
}
