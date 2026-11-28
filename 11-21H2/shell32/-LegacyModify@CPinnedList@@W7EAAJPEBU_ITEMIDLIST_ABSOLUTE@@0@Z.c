/*
 * XREFs of ?LegacyModify@CPinnedList@@W7EAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x18013E380
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPinnedList::LegacyModify(
        __int64 a1,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3)
{
  return CPinnedList::LegacyModify((CPinnedList *)(a1 - 8), a2, a3);
}
