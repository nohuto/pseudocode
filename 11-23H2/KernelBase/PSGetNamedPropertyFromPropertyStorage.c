/*
 * XREFs of PSGetNamedPropertyFromPropertyStorage @ 0x180199110
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall PSGetNamedPropertyFromPropertyStorage(
        PCUSERIALIZEDPROPSTORAGE psps,
        DWORD cb,
        LPCWSTR pszName,
        PROPVARIANT *ppropvar)
{
  *(_OWORD *)&ppropvar->vt = 0LL;
  ppropvar->bstrblobVal.pData = 0LL;
  return -2147024769;
}
