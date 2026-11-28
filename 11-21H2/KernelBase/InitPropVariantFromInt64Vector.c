/*
 * XREFs of InitPropVariantFromInt64Vector @ 0x18016B2F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall InitPropVariantFromInt64Vector(const LONGLONG *prgn, ULONG cElems, PROPVARIANT *ppropvar)
{
  *(_OWORD *)&ppropvar->vt = 0LL;
  ppropvar->bstrblobVal.pData = 0LL;
  return -2147024769;
}
