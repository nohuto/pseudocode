/*
 * XREFs of GetUrlCacheEntryInfoW @ 0x1801A8A00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall GetUrlCacheEntryInfoW(
        LPCWSTR lpszUrlName,
        LPINTERNET_CACHE_ENTRY_INFOW lpCacheEntryInfo,
        LPDWORD lpcbCacheEntryInfo)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
