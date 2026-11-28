/*
 * XREFs of InitVariantFromBuffer @ 0x1800A8D70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall InitVariantFromBuffer(const void *pv, UINT cb, VARIANT *pvar)
{
  *(_OWORD *)&pvar->vt = 0LL;
  pvar->pRecInfo = 0LL;
  return -2147024882;
}
