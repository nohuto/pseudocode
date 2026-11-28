/*
 * XREFs of CoInternetCreateSecurityManager @ 0x180173590
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CoInternetCreateSecurityManager(
        IServiceProvider *pSP,
        IInternetSecurityManager **ppSM,
        DWORD dwReserved)
{
  if ( ppSM )
    *ppSM = 0LL;
  return -2147024769;
}
