/*
 * XREFs of SHShowManageLibraryUI @ 0x180570160
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall SHShowManageLibraryUI(
        IShellItem *psiLibrary,
        HWND hwndOwner,
        LPCWSTR pszTitle,
        LPCWSTR pszInstruction,
        LIBRARYMANAGEDIALOGOPTIONS lmdOptions)
{
  return CManageLibraryDialog::ShowDialog(psiLibrary, hwndOwner, pszTitle, pszInstruction, lmdOptions);
}
