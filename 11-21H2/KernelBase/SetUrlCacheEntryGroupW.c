/*
 * XREFs of SetUrlCacheEntryGroupW @ 0x18017C030
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall SetUrlCacheEntryGroupW(
        LPCWSTR lpszUrlName,
        DWORD dwFlags,
        GROUPID GroupId,
        LPBYTE pbGroupAttributes,
        DWORD cbGroupAttributes,
        LPVOID lpReserved)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
