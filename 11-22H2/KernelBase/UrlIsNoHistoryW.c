/*
 * XREFs of UrlIsNoHistoryW @ 0x18008B310
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall UrlIsNoHistoryW(PCWSTR pszURL)
{
  return UrlIsW(pszURL, URLIS_NOHISTORY);
}
