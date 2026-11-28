/*
 * XREFs of CoInternetGetSecurityUrlEx @ 0x1801A0E50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CoInternetGetSecurityUrlEx(IUri *pUri, IUri **ppSecUri, PSUACTION psuAction, DWORD_PTR dwReserved)
{
  if ( ppSecUri )
    *ppSecUri = 0LL;
  return -2147024769;
}
