/*
 * XREFs of ?GetIDList@CItemSetOperations@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180357AD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CItemSetOperations::GetIDList(
        const struct _ITEMIDLIST_RELATIVE **this,
        struct _ITEMIDLIST_ABSOLUTE **a2)
{
  return SHILClone(this[13], a2);
}
