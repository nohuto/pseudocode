/*
 * XREFs of InitVariantFromStrRet @ 0x18016B590
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall InitVariantFromStrRet(STRRET *pstrret, LPCITEMIDLIST pidl, VARIANT *pvar)
{
  *(_OWORD *)&pvar->vt = 0LL;
  pvar->pRecInfo = 0LL;
  return -2147024769;
}
