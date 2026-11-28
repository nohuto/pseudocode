/*
 * XREFs of CreateUrlCacheContainerW @ 0x1801A8080
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall CreateUrlCacheContainerW(
        LPCWSTR Name,
        LPCWSTR lpCachePrefix,
        LPCWSTR lpszCachePath,
        DWORD KBCacheLimit,
        DWORD dwContainerType,
        DWORD dwOptions,
        LPVOID pvBuffer,
        LPDWORD cbBuffer)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
