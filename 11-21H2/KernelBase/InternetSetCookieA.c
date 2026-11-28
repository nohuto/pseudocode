/*
 * XREFs of InternetSetCookieA @ 0x18017BC10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall InternetSetCookieA(LPCSTR lpszUrl, LPCSTR lpszCookieName, LPCSTR lpszCookieData)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
