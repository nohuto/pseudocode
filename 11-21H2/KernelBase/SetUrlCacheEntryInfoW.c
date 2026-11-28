/*
 * XREFs of SetUrlCacheEntryInfoW @ 0x18017C090
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall SetUrlCacheEntryInfoW(
        LPCWSTR lpszUrlName,
        LPINTERNET_CACHE_ENTRY_INFOW lpCacheEntryInfo,
        DWORD dwFieldControl)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
