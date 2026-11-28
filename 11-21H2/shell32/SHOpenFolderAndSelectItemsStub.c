/*
 * XREFs of SHOpenFolderAndSelectItemsStub @ 0x1802A5AF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall SHOpenFolderAndSelectItemsStub(
        LPCITEMIDLIST pidlFolder,
        UINT cidl,
        LPCITEMIDLIST *apidl,
        DWORD dwFlags)
{
  return STORAGE_SHOpenFolderAndSelectItems(pidlFolder, cidl, apidl, dwFlags);
}
