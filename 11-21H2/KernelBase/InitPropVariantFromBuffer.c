/*
 * XREFs of InitPropVariantFromBuffer @ 0x1800A8D30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall InitPropVariantFromBuffer(const void *pv, UINT cb, PROPVARIANT *ppropvar)
{
  *(_OWORD *)&ppropvar->vt = 0LL;
  ppropvar->bstrblobVal.pData = 0LL;
  return -2147024882;
}
