/*
 * XREFs of InitPropVariantFromFileTime_0 @ 0x180198A10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall InitPropVariantFromFileTime_0(const FILETIME *pftIn, PROPVARIANT *ppropvar)
{
  *(_OWORD *)&ppropvar->vt = 0LL;
  ppropvar->bstrblobVal.pData = 0LL;
  return -2147024769;
}
