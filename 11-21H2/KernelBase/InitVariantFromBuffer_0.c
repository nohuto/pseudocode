/*
 * XREFs of InitVariantFromBuffer_0 @ 0x18016B470
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall InitVariantFromBuffer_0(const void *pv, UINT cb, VARIANT *pvar)
{
  *(_OWORD *)&pvar->vt = 0LL;
  pvar->pRecInfo = 0LL;
  return -2147024769;
}
