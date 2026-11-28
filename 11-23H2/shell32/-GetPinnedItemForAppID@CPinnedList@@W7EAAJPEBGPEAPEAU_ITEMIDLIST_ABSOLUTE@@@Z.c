/*
 * XREFs of ?GetPinnedItemForAppID@CPinnedList@@W7EAAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180173A00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPinnedList::GetPinnedItemForAppID(
        __int64 a1,
        const unsigned __int16 *a2,
        struct _ITEMIDLIST_ABSOLUTE **a3)
{
  return CPinnedList::GetPinnedItemForAppID((CPinnedList *)(a1 - 8), a2, a3);
}
