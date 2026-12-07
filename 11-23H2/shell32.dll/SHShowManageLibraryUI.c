/*
 * XREFs of SHShowManageLibraryUI
 * Callers:
 *     <none>
 * Callees:
 *     ?ShowDialog@CManageLibraryDialog@@SAJPEAUIShellItem@@PEAUHWND__@@PEBG2W4LIBRARYMANAGEDIALOGOPTIONS@@@Z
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
