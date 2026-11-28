/*
 * XREFs of SHBindToParent @ 0x18008BCC0
 * Callers:
 *     <none>
 * Callees:
 *     ILFindLastID @ 0x18008BD80 (ILFindLastID.c)
 *     ILClone @ 0x18008BDB0 (ILClone.c)
 *     SHBindToObject @ 0x18008BEC0 (SHBindToObject.c)
 */

HRESULT __stdcall SHBindToParent(LPCITEMIDLIST pidl, const IID *const riid, void **ppv, LPCITEMIDLIST *ppidlLast)
{
  const ITEMIDLIST *v8; // rax
  ITEMIDLIST *v9; // rdi
  int v10; // ebp

  *ppv = 0LL;
  if ( ppidlLast )
    *ppidlLast = 0LL;
  if ( !pidl )
    return -2147024809;
  v8 = ILClone(pidl);
  v9 = (ITEMIDLIST *)v8;
  if ( !v8 )
    return -2147024882;
  if ( v8->mkid.cb )
    ILFindLastID(v8)->mkid.cb = 0;
  v10 = SHBindToObject(0LL, v9, 0LL, riid, ppv);
  CoTaskMemFree(v9);
  if ( v10 >= 0 )
  {
    if ( ppidlLast )
      *ppidlLast = ILFindLastID(pidl);
  }
  return v10;
}
