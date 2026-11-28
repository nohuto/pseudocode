/*
 * XREFs of GetUrlCacheEntryInfoExA @ 0x18017AF00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall GetUrlCacheEntryInfoExA(
        LPCSTR lpszUrl,
        LPINTERNET_CACHE_ENTRY_INFOA lpCacheEntryInfo,
        LPDWORD lpcbCacheEntryInfo,
        LPSTR lpszRedirectUrl,
        LPDWORD lpcbRedirectUrl,
        LPVOID lpReserved,
        DWORD dwFlags)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
