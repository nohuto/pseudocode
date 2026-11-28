/*
 * XREFs of InternetGetCookieW @ 0x18017B910
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall InternetGetCookieW(LPCWSTR lpszUrl, LPCWSTR lpszCookieName, LPWSTR lpszCookieData, LPDWORD lpdwSize)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
