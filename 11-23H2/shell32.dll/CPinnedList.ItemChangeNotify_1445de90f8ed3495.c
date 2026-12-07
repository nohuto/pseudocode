/*
 * XREFs of ?ItemChangeNotify@CPinnedList@@W7EAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ItemChangeNotify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z
 */

__int64 __fastcall CPinnedList::ItemChangeNotify(
        __int64 a1,
        const ITEMIDLIST *a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3)
{
  return CPinnedList::ItemChangeNotify((CPinnedList *)(a1 - 8), a2, a3);
}
