/*
 * XREFs of InitVariantFromVariantArrayElem @ 0x18016B630
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall InitVariantFromVariantArrayElem(const VARIANT *const varIn, ULONG iElem, VARIANT *pvar)
{
  *(_OWORD *)&pvar->vt = 0LL;
  pvar->pRecInfo = 0LL;
  return -2147024769;
}
