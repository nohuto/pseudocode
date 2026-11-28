/*
 * XREFs of InitVariantFromStringArray @ 0x18016B5B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall InitVariantFromStringArray(PCWSTR *prgsz, ULONG cElems, VARIANT *pvar)
{
  *(_OWORD *)&pvar->vt = 0LL;
  pvar->pRecInfo = 0LL;
  return -2147024769;
}
