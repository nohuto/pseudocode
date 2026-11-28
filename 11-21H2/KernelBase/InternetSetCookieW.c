/*
 * XREFs of InternetSetCookieW @ 0x180178610
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall InternetSetCookieW(LPCWSTR lpszUrl, LPCWSTR lpszCookieName, LPCWSTR lpszCookieData)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
