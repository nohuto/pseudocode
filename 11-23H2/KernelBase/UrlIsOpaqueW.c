/*
 * XREFs of UrlIsOpaqueW @ 0x18012F5B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall UrlIsOpaqueW(PCWSTR pszURL)
{
  return UrlIsW(pszURL, URLIS_OPAQUE);
}
