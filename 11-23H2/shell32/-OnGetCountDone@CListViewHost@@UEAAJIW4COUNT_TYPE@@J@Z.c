/*
 * XREFs of ?OnGetCountDone@CListViewHost@@UEAAJIW4COUNT_TYPE@@J@Z @ 0x1800A99A0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnCollectionChanged@CListViewHost@@UEAAJIW4COLLECTION_CHANGE_STATE@@@Z @ 0x1800A2F30 (-OnCollectionChanged@CListViewHost@@UEAAJIW4COLLECTION_CHANGE_STATE@@@Z.c)
 *     ?_IsCollectionGrouped@CListViewHost@@AEAAHXZ @ 0x1800A6258 (-_IsCollectionGrouped@CListViewHost@@AEAAHXZ.c)
 *     IListView_GetItemCount @ 0x1800A74B0 (IListView_GetItemCount.c)
 *     ?IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z @ 0x1800A8300 (-IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z.c)
 *     IListView_GetGroupCount @ 0x180653880 (IListView_GetGroupCount.c)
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
