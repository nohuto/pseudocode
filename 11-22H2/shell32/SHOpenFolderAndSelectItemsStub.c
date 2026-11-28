/*
 * XREFs of SHOpenFolderAndSelectItemsStub @ 0x1802FB480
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
