/*
 * XREFs of InternetGetCookieExA @ 0x1801A9350
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall InternetGetCookieExA(
        LPCSTR lpszUrl,
        LPCSTR lpszCookieName,
        LPSTR lpszCookieData,
        LPDWORD lpdwSize,
        DWORD dwFlags,
        LPVOID lpReserved)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
