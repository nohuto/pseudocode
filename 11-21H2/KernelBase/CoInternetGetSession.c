/*
 * XREFs of CoInternetGetSession @ 0x180173600
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CoInternetGetSession(DWORD dwSessionMode, IInternetSession **ppIInternetSession, DWORD dwReserved)
{
  if ( ppIInternetSession )
    *ppIInternetSession = 0LL;
  return -2147024882;
}
