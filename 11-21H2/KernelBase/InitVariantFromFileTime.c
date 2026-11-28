/*
 * XREFs of InitVariantFromFileTime @ 0x18016B4B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall InitVariantFromFileTime(const FILETIME *pft, VARIANT *pvar)
{
  *(_OWORD *)&pvar->vt = 0LL;
  pvar->pRecInfo = 0LL;
  return -2147024769;
}
