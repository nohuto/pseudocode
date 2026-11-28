/*
 * XREFs of InitVariantFromUInt64Array @ 0x18016B610
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall InitVariantFromUInt64Array(const ULONGLONG *prgn, ULONG cElems, VARIANT *pvar)
{
  *(_OWORD *)&pvar->vt = 0LL;
  pvar->pRecInfo = 0LL;
  return -2147024769;
}
