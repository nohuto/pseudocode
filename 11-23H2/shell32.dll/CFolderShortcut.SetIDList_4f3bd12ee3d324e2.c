/*
 * XREFs of ?SetIDList@CFolderShortcut@@W7EAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SetIDList@CFolderShortcut@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 */

__int64 __fastcall CFolderShortcut::SetIDList(__int64 a1, const struct _ITEMIDLIST_ABSOLUTE *a2)
{
  return CFolderShortcut::SetIDList((CFolderShortcut *)(a1 - 8), a2);
}
