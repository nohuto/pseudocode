/*
 * XREFs of CoInternetCreateSecurityManager @ 0x1801A0E00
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
