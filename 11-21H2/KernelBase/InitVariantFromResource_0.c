/*
 * XREFs of InitVariantFromResource_0 @ 0x18016B570
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall InitVariantFromResource_0(HINSTANCE hinst, UINT id, VARIANT *pvar)
{
  *(_OWORD *)&pvar->vt = 0LL;
  pvar->pRecInfo = 0LL;
  return -2147024769;
}
