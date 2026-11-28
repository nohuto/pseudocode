/*
 * XREFs of FindNextUrlCacheEntryExA @ 0x1801A8440
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall FindNextUrlCacheEntryExA(
        HANDLE hEnumHandle,
        LPINTERNET_CACHE_ENTRY_INFOA lpNextCacheEntryInfo,
        LPDWORD lpcbCacheEntryInfo,
        LPVOID lpGroupAttributes,
        LPDWORD lpcbGroupAttributes,
        LPVOID lpReserved)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
