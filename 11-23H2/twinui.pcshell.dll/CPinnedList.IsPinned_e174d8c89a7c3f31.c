/*
 * XREFs of ?IsPinned@CPinnedList@@W7EAAJPEFBU_ITEMIDLIST@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IsPinned@CPinnedList@@UEAAJPEFBU_ITEMIDLIST@@@Z
 */

__int64 __fastcall CPinnedList::IsPinned(__int64 a1, const struct _ITEMIDLIST *a2)
{
  return CPinnedList::IsPinned((CPinnedList *)(a1 - 8), a2);
}
