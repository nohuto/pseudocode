/*
 * XREFs of InitPropVariantFromFileTime @ 0x1800A1CC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall InitPropVariantFromFileTime(const FILETIME *pftIn, PROPVARIANT *ppropvar)
{
  *(_OWORD *)&ppropvar->vt = 0LL;
  ppropvar->bstrblobVal.pData = 0LL;
  return -2147024882;
}
