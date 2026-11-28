/*
 * XREFs of InternetGetCookieA @ 0x1801A9320
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall InternetGetCookieA(LPCSTR lpszUrl, LPCSTR lpszCookieName, LPSTR lpszCookieData, LPDWORD lpdwSize)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
