/*
 * XREFs of InitVariantFromInt64Array @ 0x180198CF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall InitVariantFromInt64Array(const LONGLONG *prgn, ULONG cElems, VARIANT *pvar)
{
  *(_OWORD *)&pvar->vt = 0LL;
  pvar->pRecInfo = 0LL;
  return -2147024769;
}
