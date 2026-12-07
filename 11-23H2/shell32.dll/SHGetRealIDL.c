/*
 * XREFs of SHGetRealIDL
 * Callers:
 *     <none>
 * Callees:
 *     ?GetRealIDL@@YAJPEAUIBindCtx@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAPEAU3@@Z
 */

HRESULT __stdcall SHGetRealIDL(IShellFolder *psf, LPCITEMIDLIST pidlSimple, LPITEMIDLIST *ppidlReal)
{
  return GetRealIDL(0LL, psf, pidlSimple, (struct _ITEMID_CHILD **)ppidlReal);
}
