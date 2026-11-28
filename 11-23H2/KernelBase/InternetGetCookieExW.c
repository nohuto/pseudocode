/*
 * XREFs of InternetGetCookieExW @ 0x1801A9380
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall InternetGetCookieExW(
        LPCWSTR lpszUrl,
        LPCWSTR lpszCookieName,
        LPWSTR lpszCookieData,
        LPDWORD lpdwSize,
        DWORD dwFlags,
        LPVOID lpReserved)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
