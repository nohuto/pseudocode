/*
 * XREFs of ?_RemoveGroup@CListViewHost@@AEAAJH@Z @ 0x1805666FC
 * Callers:
 *     ?OnItemsDeleted@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z @ 0x180562040 (-OnItemsDeleted@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180097AB0 (DSA_GetItemPtr.c)
 *     DSA_DeleteItem @ 0x1800B65D0 (DSA_DeleteItem.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?s_ClearGroupItemEntry@CListViewHost@@CAHPEAUGROUP_ITEM_ENTRY@@PEAX@Z @ 0x180567240 (-s_ClearGroupItemEntry@CListViewHost@@CAHPEAUGROUP_ITEM_ENTRY@@PEAX@Z.c)
 */

__int64 __fastcall CListViewHost::_RemoveGroup(HDSA *this, unsigned int a2)
{
  PVOID ItemPtr; // rax

  ItemPtr = DSA_GetItemPtr(this[22], a2);
  CListViewHost::s_ClearGroupItemEntry(ItemPtr, 0LL);
  if ( DSA_DeleteItem(this[22], a2) )
    return (*(__int64 (__fastcall **)(HDSA, _QWORD))(*(_QWORD *)this[112] + 840LL))(this[112], a2);
  else
    return 2147500037LL;
}
