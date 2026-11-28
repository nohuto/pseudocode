/*
 * XREFs of FindNextUrlCacheEntryW @ 0x1801A84A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall FindNextUrlCacheEntryW(
        HANDLE hEnumHandle,
        LPINTERNET_CACHE_ENTRY_INFOW lpNextCacheEntryInfo,
        LPDWORD lpcbCacheEntryInfo)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
