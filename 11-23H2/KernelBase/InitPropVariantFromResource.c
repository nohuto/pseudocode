/*
 * XREFs of InitPropVariantFromResource @ 0x180198AD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall InitPropVariantFromResource(HINSTANCE hinst, UINT id, PROPVARIANT *ppropvar)
{
  *(_OWORD *)&ppropvar->vt = 0LL;
  ppropvar->bstrblobVal.pData = 0LL;
  return -2147024769;
}
