/*
 * XREFs of CreateUrlCacheEntryExW @ 0x18017A640
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall CreateUrlCacheEntryExW(
        LPCWSTR lpszUrlName,
        DWORD dwExpectedFileSize,
        LPCWSTR lpszFileExtension,
        LPWSTR lpszFileName,
        DWORD dwReserved,
        BOOL fPreserveIncomingFileName)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
