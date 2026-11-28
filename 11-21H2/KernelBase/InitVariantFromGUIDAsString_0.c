/*
 * XREFs of InitVariantFromGUIDAsString_0 @ 0x18016B4F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall InitVariantFromGUIDAsString_0(const GUID *const guid, VARIANT *pvar)
{
  *(_OWORD *)&pvar->vt = 0LL;
  pvar->pRecInfo = 0LL;
  return -2147024769;
}
