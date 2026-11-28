/*
 * XREFs of ?OnGetCountDone@CListViewHost@@UEAAJIW4COUNT_TYPE@@J@Z @ 0x1800B8A40
 * Callers:
 *     <none>
 * Callees:
 *     ?_IsCollectionGrouped@CListViewHost@@AEAAHXZ @ 0x1800A97D8 (-_IsCollectionGrouped@CListViewHost@@AEAAHXZ.c)
 *     IListView_GetItemCount @ 0x1800B4828 (IListView_GetItemCount.c)
 *     ?OnCollectionChanged@CListViewHost@@UEAAJIW4COLLECTION_CHANGE_STATE@@@Z @ 0x1800B4A50 (-OnCollectionChanged@CListViewHost@@UEAAJIW4COLLECTION_CHANGE_STATE@@@Z.c)
 *     ?IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z @ 0x1800B5964 (-IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z.c)
 *     IListView_GetGroupCount @ 0x1806542C0 (IListView_GetGroupCount.c)
 */

__int64 __fastcall CListViewHost::OnGetCountDone(__int64 a1, unsigned int a2)
{
  int IsCollectionGrouped; // eax
  __int64 v5; // rcx
  int GroupCount; // eax

  if ( *(_DWORD *)(a1 + 824) == a2 )
  {
    IsCollectionGrouped = CListViewHost::_IsCollectionGrouped((CListViewHost *)(a1 - 88));
    v5 = *(_QWORD *)(a1 + 808);
    if ( IsCollectionGrouped )
      GroupCount = IListView_GetGroupCount(v5);
    else
      GroupCount = IListView_GetItemCount(v5);
    if ( (unsigned int)IItemCollection_GetItemCountCached(*(struct IItemCollection **)(a1 + 832)) != GroupCount )
      CListViewHost::OnCollectionChanged(a1, a2, 0);
  }
  return 0LL;
}
