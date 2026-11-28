/*
 * XREFs of PSGetPropertyValue @ 0x18016BA60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall PSGetPropertyValue(IPropertyStore *pps, IPropertyDescription *ppd, PROPVARIANT *ppropvar)
{
  *(_OWORD *)&ppropvar->vt = 0LL;
  ppropvar->bstrblobVal.pData = 0LL;
  return -2147024769;
}
