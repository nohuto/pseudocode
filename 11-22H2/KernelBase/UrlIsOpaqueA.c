/*
 * XREFs of UrlIsOpaqueA @ 0x180136CA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall UrlIsOpaqueA(PCSTR pszURL)
{
  return UrlIsA(pszURL, URLIS_OPAQUE);
}
