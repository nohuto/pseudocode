/*
 * XREFs of GetUrlCacheEntryInfoExW @ 0x1801A89D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall GetUrlCacheEntryInfoExW(
        LPCWSTR lpszUrl,
        LPINTERNET_CACHE_ENTRY_INFOW lpCacheEntryInfo,
        LPDWORD lpcbCacheEntryInfo,
        LPWSTR lpszRedirectUrl,
        LPDWORD lpcbRedirectUrl,
        LPVOID lpReserved,
        DWORD dwFlags)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
