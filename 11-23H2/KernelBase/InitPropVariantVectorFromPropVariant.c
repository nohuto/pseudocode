/*
 * XREFs of InitPropVariantVectorFromPropVariant @ 0x180198BD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall InitPropVariantVectorFromPropVariant(
        const PROPVARIANT *const propvarSingle,
        PROPVARIANT *ppropvarVector)
{
  *(_OWORD *)&ppropvarVector->vt = 0LL;
  ppropvarVector->bstrblobVal.pData = 0LL;
  return -2147024769;
}
