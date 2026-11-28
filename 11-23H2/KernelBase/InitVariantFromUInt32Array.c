/*
 * XREFs of InitVariantFromUInt32Array @ 0x180198D90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall InitVariantFromUInt32Array(const ULONG *prgn, ULONG cElems, VARIANT *pvar)
{
  *(_OWORD *)&pvar->vt = 0LL;
  pvar->pRecInfo = 0LL;
  return -2147024769;
}
