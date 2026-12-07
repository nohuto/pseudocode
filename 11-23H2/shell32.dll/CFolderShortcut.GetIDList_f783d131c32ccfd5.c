/*
 * XREFs of ?GetIDList@CFolderShortcut@@W7EAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetIDList@CFolderShortcut@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 */

HRESULT __fastcall CFolderShortcut::GetIDList(__int64 a1, struct _ITEMIDLIST_ABSOLUTE **a2)
{
  return CFolderShortcut::GetIDList((CFolderShortcut *)(a1 - 8), a2);
}
