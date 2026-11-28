/*
 * XREFs of GetUrlCacheEntryInfoA @ 0x1801A8970
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall GetUrlCacheEntryInfoA(
        LPCSTR lpszUrlName,
        LPINTERNET_CACHE_ENTRY_INFOA lpCacheEntryInfo,
        LPDWORD lpcbCacheEntryInfo)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
