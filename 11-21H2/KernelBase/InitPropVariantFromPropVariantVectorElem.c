/*
 * XREFs of InitPropVariantFromPropVariantVectorElem @ 0x18016B310
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall InitPropVariantFromPropVariantVectorElem(
        const PROPVARIANT *const propvarIn,
        ULONG iElem,
        PROPVARIANT *ppropvar)
{
  *(_OWORD *)&ppropvar->vt = 0LL;
  ppropvar->bstrblobVal.pData = 0LL;
  return -2147024769;
}
