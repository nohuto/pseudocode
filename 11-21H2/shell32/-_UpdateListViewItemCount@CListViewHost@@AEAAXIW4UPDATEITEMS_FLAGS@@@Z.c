/*
 * XREFs of ?_UpdateListViewItemCount@CListViewHost@@AEAAXIW4UPDATEITEMS_FLAGS@@@Z @ 0x180061F88
 * Callers:
 *     ?OnCollectionChanged@CListViewHost@@UEAAJIW4COLLECTION_CHANGE_STATE@@@Z @ 0x1800616D0 (-OnCollectionChanged@CListViewHost@@UEAAJIW4COLLECTION_CHANGE_STATE@@@Z.c)
 *     ?OnItemChanged@CListViewHost@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@PEAUIPropertyKeyStore@@@Z @ 0x1800D8200 (-OnItemChanged@CListViewHost@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@PEAUIPropertyKeyStore@@@Z.c)
 *     ?OnItemsAdded@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z @ 0x1804ACBC0 (-OnItemsAdded@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z.c)
 *     ?OnItemsDeleted@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z @ 0x1804ACE30 (-OnItemsDeleted@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z.c)
 *     ?_AddGroupsToListView@CListViewHost@@AEAAJI@Z @ 0x1804AEA1C (-_AddGroupsToListView@CListViewHost@@AEAAJI@Z.c)
 *     ?_OnDelayedGroupCollectionChanged@CListViewHost@@AEAAXXZ @ 0x1804B0EF8 (-_OnDelayedGroupCollectionChanged@CListViewHost@@AEAAXXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?_StartListViewDoneEvent@CListViewHost@@AEAAXXZ @ 0x1800618EC (-_StartListViewDoneEvent@CListViewHost@@AEAAXXZ.c)
 *     ?IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z @ 0x180061ED8 (-IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z.c)
 *     IListView_GetItemCount @ 0x180061F48 (IListView_GetItemCount.c)
 *     ?_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z @ 0x1800626E4 (-_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z.c)
 *     ?_IsCollectionGrouped@CListViewHost@@AEAAHXZ @ 0x180064588 (-_IsCollectionGrouped@CListViewHost@@AEAAHXZ.c)
 *     DSA_GetItemPtr @ 0x18009D820 (DSA_GetItemPtr.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_UpdateGroupUI@CListViewHost@@AEAAXHH@Z @ 0x1804B2214 (-_UpdateGroupUI@CListViewHost@@AEAAXHH@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CListViewHost::_UpdateListViewItemCount(__int64 a1, int a2, char a3)
{
  int v6; // r14d
  int ItemCount; // edi
  __int64 result; // rax
  __int64 v9; // rcx
  unsigned int *v10; // rax
  unsigned int v11; // esi
  unsigned int i; // edi
  unsigned int *v13; // rax
  unsigned int v14; // esi
  unsigned int j; // edi
  PVOID ItemPtr; // rax
  unsigned int ItemCountCached; // [rsp+20h] [rbp-20h] BYREF
  struct IListControlHost *v18; // [rsp+28h] [rbp-18h] BYREF

  *(_DWORD *)(a1 + 904) = 1;
  v6 = a3 & 1;
  if ( (a3 & 1) != 0 )
    CListViewHost::_StartListViewDoneEvent((HWND *)a1);
  *(_DWORD *)(a1 + 912) = a2;
  ItemCountCached = 0;
  if ( (*(_DWORD *)(a1 + 872) & 0x200) != 0 )
  {
    v9 = *(_QWORD *)(a1 + 1104);
    if ( v9 )
    {
      (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v9 + 24LL))(v9, &ItemCountCached);
      v10 = *(unsigned int **)(a1 + 176);
      if ( v10 )
      {
        v11 = *v10;
        for ( i = 0; i < v11; ++i )
          CListViewHost::_UpdateGroupUI((CListViewHost *)a1, i, 0);
      }
    }
    else
    {
      v13 = *(unsigned int **)(a1 + 176);
      if ( v13 )
      {
        v14 = *v13;
        for ( j = 0; j < v14; ++j )
        {
          ItemPtr = DSA_GetItemPtr(*(HDSA *)(a1 + 176), j);
          ItemCountCached += IItemCollection_GetItemCountCached(*(struct IItemCollection **)(*(_QWORD *)ItemPtr + 40LL));
          CListViewHost::_UpdateGroupUI((CListViewHost *)a1, j, 0);
        }
      }
    }
  }
  else
  {
    ItemCountCached = IItemCollection_GetItemCountCached(*(struct IItemCollection **)(a1 + 920));
  }
  ItemCount = IListView_GetItemCount(*(_QWORD *)(a1 + 896));
  (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 896) + 128LL))(
    *(_QWORD *)(a1 + 896),
    ItemCountCached,
    (v6 ^ 1u) + 2);
  if ( ItemCount != ItemCountCached )
    *(_BYTE *)(a1 + 778) = 1;
  if ( (unsigned int)CListViewHost::_IsCollectionGrouped((CListViewHost *)a1) )
  {
    if ( ItemCountCached )
      goto LABEL_12;
  }
  else if ( (a3 & 2) == 0 && ItemCount == ItemCountCached )
  {
    goto LABEL_12;
  }
  v18 = 0LL;
  if ( (int)CListViewHost::_GetHost((CListViewHost *)a1, &v18) >= 0 )
    (*(void (__fastcall **)(struct IListControlHost *, _QWORD))(*(_QWORD *)v18 + 168LL))(
      v18,
      *(unsigned int *)(*(_QWORD *)(a1 + 880) + 60LL));
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v18);
LABEL_12:
  result = *(_QWORD *)(a1 + 880);
  *(_DWORD *)(result + 60) = 0;
  return result;
}
