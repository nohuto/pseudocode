/*
 * XREFs of CreateUrlCacheContainerA @ 0x1801A8050
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall CreateUrlCacheContainerA(
        LPCSTR Name,
        LPCSTR lpCachePrefix,
        LPCSTR lpszCachePath,
        DWORD KBCacheLimit,
        DWORD dwContainerType,
        DWORD dwOptions,
        LPVOID pvBuffer,
        LPDWORD cbBuffer)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
