/*
 * XREFs of UrlIsNoHistoryA @ 0x180136C80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall UrlIsNoHistoryA(PCSTR pszURL)
{
  return UrlIsA(pszURL, URLIS_NOHISTORY);
}
