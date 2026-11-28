/*
 * XREFs of InitPropVariantFromInt32Vector @ 0x180198A70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall InitPropVariantFromInt32Vector(const LONG *prgn, ULONG cElems, PROPVARIANT *ppropvar)
{
  *(_OWORD *)&ppropvar->vt = 0LL;
  ppropvar->bstrblobVal.pData = 0LL;
  return -2147024769;
}
