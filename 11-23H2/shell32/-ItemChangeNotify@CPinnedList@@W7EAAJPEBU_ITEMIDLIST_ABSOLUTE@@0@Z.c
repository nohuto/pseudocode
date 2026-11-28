/*
 * XREFs of ?ItemChangeNotify@CPinnedList@@W7EAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x180173A60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPinnedList::ItemChangeNotify(__int64 a1, const ITEMIDLIST *a2, const ITEMIDLIST *a3)
{
  return CPinnedList::ItemChangeNotify((CPinnedList *)(a1 - 8), a2, a3);
}
