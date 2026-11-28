/*
 * XREFs of InitVariantFromGUIDAsString @ 0x1800A1D00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall InitVariantFromGUIDAsString(const GUID *const guid, VARIANT *pvar)
{
  *(_OWORD *)&pvar->vt = 0LL;
  pvar->pRecInfo = 0LL;
  return -2147024882;
}
