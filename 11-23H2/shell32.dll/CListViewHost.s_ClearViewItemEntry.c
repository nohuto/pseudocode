/*
 * XREFs of ?s_ClearViewItemEntry@CListViewHost@@CAHPEAUVIEW_ITEM_ENTRY@@PEAX@Z
 * Callers:
 *     ?_ClearVisibleItemCache@CListViewHost@@AEAAXXZ
 *     ?_OnLVMGetItemStyleMessage@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z
 *     ?_PruneVirtualizedItems@CListViewHost@@AEAAXXZ
 *     ?_UpdateCachedItems@CListViewHost@@AEAAJHH@Z
 *     ?OnItemsAdded@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z
 *     ?OnItemsDeleted@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CListViewHost::s_ClearViewItemEntry(unsigned int *p, void *pData)
{
  __int64 v3; // rcx

  if ( p )
  {
    v3 = *(_QWORD *)p;
    if ( v3 )
    {
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 104LL))(v3, p[2]);
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)p + 16LL))(*(_QWORD *)p);
    }
    *(_OWORD *)p = 0LL;
  }
  return 1LL;
}
