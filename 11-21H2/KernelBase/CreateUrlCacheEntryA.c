/*
 * XREFs of CreateUrlCacheEntryA @ 0x18017A610
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall CreateUrlCacheEntryA(
        LPCSTR lpszUrlName,
        DWORD dwExpectedFileSize,
        LPCSTR lpszFileExtension,
        LPSTR lpszFileName,
        DWORD dwReserved)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
