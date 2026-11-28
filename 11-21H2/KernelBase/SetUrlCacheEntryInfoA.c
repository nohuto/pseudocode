/*
 * XREFs of SetUrlCacheEntryInfoA @ 0x18017C060
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall SetUrlCacheEntryInfoA(
        LPCSTR lpszUrlName,
        LPINTERNET_CACHE_ENTRY_INFOA lpCacheEntryInfo,
        DWORD dwFieldControl)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
