/*
 * XREFs of RetrieveUrlCacheEntryStreamW @ 0x1801A9A10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HANDLE __stdcall RetrieveUrlCacheEntryStreamW(
        LPCWSTR lpszUrlName,
        LPINTERNET_CACHE_ENTRY_INFOW lpCacheEntryInfo,
        LPDWORD lpcbCacheEntryInfo,
        BOOL fRandomRead,
        DWORD dwReserved)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0LL;
}
