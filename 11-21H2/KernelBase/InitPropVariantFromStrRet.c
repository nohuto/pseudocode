/*
 * XREFs of InitPropVariantFromStrRet @ 0x18016B350
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall InitPropVariantFromStrRet(STRRET *pstrret, LPCITEMIDLIST pidl, PROPVARIANT *ppropvar)
{
  *(_OWORD *)&ppropvar->vt = 0LL;
  ppropvar->bstrblobVal.pData = 0LL;
  return -2147024769;
}
