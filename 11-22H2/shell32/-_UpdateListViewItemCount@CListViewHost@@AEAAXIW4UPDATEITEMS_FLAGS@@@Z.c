/*
 * XREFs of ?_UpdateListViewItemCount@CListViewHost@@AEAAXIW4UPDATEITEMS_FLAGS@@@Z @ 0x1800B46C0
 * Callers:
 *     ?OnCollectionChanged@CListViewHost@@UEAAJIW4COLLECTION_CHANGE_STATE@@@Z @ 0x1800B4A50 (-OnCollectionChanged@CListViewHost@@UEAAJIW4COLLECTION_CHANGE_STATE@@@Z.c)
 *     ?OnItemChanged@CListViewHost@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@PEAUIPropertyKeyStore@@@Z @ 0x1800D25C0 (-OnItemChanged@CListViewHost@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@PEAUIPropertyKeyStore@@@Z.c)
 *     ?OnItemsAdded@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z @ 0x180561DD0 (-OnItemsAdded@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z.c)
 *     ?OnItemsDeleted@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z @ 0x180562040 (-OnItemsDeleted@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z.c)
 *     ?_AddGroupsToListView@CListViewHost@@AEAAJI@Z @ 0x180563C7C (-_AddGroupsToListView@CListViewHost@@AEAAJI@Z.c)
 *     ?_OnDelayedGroupCollectionChanged@CListViewHost@@AEAAXXZ @ 0x180565D94 (-_OnDelayedGroupCollectionChanged@CListViewHost@@AEAAXXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800066A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     DSA_GetItemPtr @ 0x180097AB0 (DSA_GetItemPtr.c)
 *     ?_IsCollectionGrouped@CListViewHost@@AEAAHXZ @ 0x1800A97D8 (-_IsCollectionGrouped@CListViewHost@@AEAAHXZ.c)
 *     IListView_GetItemCount @ 0x1800B4828 (IListView_GetItemCount.c)
 *     ?_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z @ 0x1800B5278 (-_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z.c)
 *     ?IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z @ 0x1800B5964 (-IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z.c)
 *     ?_StartListViewDoneEvent@CListViewHost@@AEAAXXZ @ 0x1800B7614 (-_StartListViewDoneEvent@CListViewHost@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_UpdateGroupUI@CListViewHost@@AEAAXHH@Z @ 0x180566E44 (-_UpdateGroupUI@CListViewHost@@AEAAXHH@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CListViewHost::_UpdateListViewItemCount(__int64 a1, __int64 a2, __int64 a3)
{
  char v3; // r15
  int v4; // edi
  int v6; // r14d
  int ItemCount; // edi
  __int64 result; // rax
  bool v9; // zf
  __int64 v10; // rcx
  unsigned int *v11; // rax
  unsigned int v12; // esi
  unsigned int i; // edi
  unsigned int *v14; // rax
  unsigned int v15; // esi
  unsigned int j; // edi
  PVOID ItemPtr; // rax
  unsigned int ItemCountCached; // [rsp+20h] [rbp-20h] BYREF
  struct IListControlHost *v19; // [rsp+28h] [rbp-18h] BYREF

  v3 = a3;
  v4 = a2;
  *(_DWORD *)(a1 + 904) = 1;
  v6 = a3 & 1;
  if ( (a3 & 1) != 0 )
    CListViewHost::_StartListViewDoneEvent((CListViewHost *)a1);
  *(_DWORD *)(a1 + 912) = v4;
  ItemCountCached = 0;
  if ( (*(_DWORD *)(a1 + 872) & 0x200) != 0 )
  {
    v10 = *(_QWORD *)(a1 + 1104);
    if ( v10 )
    {
      (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v10 + 24LL))(v10, &ItemCountCached);
      v11 = *(unsigned int **)(a1 + 176);
      if ( v11 )
      {
        v12 = *v11;
        for ( i = 0; i < v12; ++i )
          CListViewHost::_UpdateGroupUI((CListViewHost *)a1, i, 0);
      }
    }
    else
    {
      v14 = *(unsigned int **)(a1 + 176);
      if ( v14 )
      {
        v15 = *v14;
        for ( j = 0; j < v15; ++j )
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
  ItemCount = IListView_GetItemCount(*(_QWORD *)(a1 + 896), a2, a3);
  (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 896) + 128LL))(
    *(_QWORD *)(a1 + 896),
    ItemCountCached,
    (v6 ^ 1u) + 2);
  if ( ItemCount != ItemCountCached )
    *(_BYTE *)(a1 + 778) = 1;
  if ( (unsigned int)CListViewHost::_IsCollectionGrouped((CListViewHost *)a1) )
  {
    v9 = ItemCountCached != 0;
LABEL_13:
    if ( v9 )
      goto LABEL_12;
    goto LABEL_9;
  }
  if ( (v3 & 2) == 0 )
  {
    v9 = ItemCount == ItemCountCached;
    goto LABEL_13;
  }
LABEL_9:
  v19 = 0LL;
  if ( (int)CListViewHost::_GetHost((CListViewHost *)a1, &v19) >= 0 )
    (*(void (__fastcall **)(struct IListControlHost *, _QWORD))(*(_QWORD *)v19 + 168LL))(
      v19,
      *(unsigned int *)(*(_QWORD *)(a1 + 880) + 60LL));
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v19);
LABEL_12:
  result = *(_QWORD *)(a1 + 880);
  *(_DWORD *)(result + 60) = 0;
  return result;
}
