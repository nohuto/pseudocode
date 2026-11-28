/*
 * XREFs of SHGetRealIDL @ 0x1802A59C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall SHGetRealIDL(IShellFolder *psf, LPCITEMIDLIST pidlSimple, LPITEMIDLIST *ppidlReal)
{
  return GetRealIDL(0LL, psf, (const struct _ITEMID_CHILD *)pidlSimple, (struct _ITEMID_CHILD **)ppidlReal);
}
