/*
 * XREFs of ?GetSearchRoot@CFolderShortcut@@UEAAJPEAPEAUIShellItem@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     SHCreateItemFromIDList
 */

HRESULT __fastcall CFolderShortcut::GetSearchRoot(LPCITEMIDLIST *this, struct IShellItem **a2)
{
  return SHCreateItemFromIDList(this[6], &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)a2);
}
