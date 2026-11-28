/*
 * XREFs of PropVariantChangeType @ 0x1800A1D50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall PropVariantChangeType(
        PROPVARIANT *ppropvarDest,
        const PROPVARIANT *const propvarSrc,
        PROPVAR_CHANGE_FLAGS flags,
        VARTYPE vt)
{
  *(_OWORD *)&ppropvarDest->vt = 0LL;
  ppropvarDest->bstrblobVal.pData = 0LL;
  return -2147024882;
}
