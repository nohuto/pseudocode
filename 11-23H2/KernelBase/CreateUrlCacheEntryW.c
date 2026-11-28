/*
 * XREFs of CreateUrlCacheEntryW @ 0x1801A8110
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall CreateUrlCacheEntryW(
        LPCWSTR lpszUrlName,
        DWORD dwExpectedFileSize,
        LPCWSTR lpszFileExtension,
        LPWSTR lpszFileName,
        DWORD dwReserved)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
