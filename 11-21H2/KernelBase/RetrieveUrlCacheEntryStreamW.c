/*
 * XREFs of RetrieveUrlCacheEntryStreamW @ 0x18017BF70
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
