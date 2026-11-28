/*
 * XREFs of SetUrlCacheEntryGroupA @ 0x18017C000
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall SetUrlCacheEntryGroupA(
        LPCSTR lpszUrlName,
        DWORD dwFlags,
        GROUPID GroupId,
        LPBYTE pbGroupAttributes,
        DWORD cbGroupAttributes,
        LPVOID lpReserved)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
