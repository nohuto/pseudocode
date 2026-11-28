/*
 * XREFs of ?_PruneVirtualizedItems@CListViewHost@@AEAAXXZ @ 0x1801D2306
 * Callers:
 *     ?OnItemsAdded@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z @ 0x180561DD0 (-OnItemsAdded@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z.c)
 *     ?OnItemsDeleted@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z @ 0x180562040 (-OnItemsDeleted@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180097AB0 (DSA_GetItemPtr.c)
 *     ?s_ClearViewItemEntry@CListViewHost@@CAHPEAUVIEW_ITEM_ENTRY@@PEAX@Z @ 0x1800B7410 (-s_ClearViewItemEntry@CListViewHost@@CAHPEAUVIEW_ITEM_ENTRY@@PEAX@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CListViewHost::_PruneVirtualizedItems(CListViewHost *this)
{
  unsigned int *v1; // rax
  unsigned int v3; // edi
  unsigned int i; // ebx
  unsigned int *ItemPtr; // r14

  v1 = (unsigned int *)*((_QWORD *)this + 20);
  if ( v1 )
  {
    v3 = *v1;
    for ( i = 0; i < v3; ++i )
    {
      ItemPtr = (unsigned int *)DSA_GetItemPtr(*((HDSA *)this + 20), i);
      if ( *(_QWORD *)ItemPtr )
      {
        if ( (*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)ItemPtr + 56LL))(*(_QWORD *)ItemPtr) )
          CListViewHost::s_ClearViewItemEntry(ItemPtr, 0LL);
      }
    }
  }
}
