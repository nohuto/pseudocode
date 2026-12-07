/*
 * XREFs of IListView_GetItemState
 * Callers:
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z
 *     ?OnItemsDeleted@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z
 *     ?Select@CListViewHost@@UEAAJW4tagLC_SELECTION_MODE@@@Z
 *     ?SingleClickForSpotlight@CListViewHost@@AEAAXPEAUtagNMLISTVIEW@@@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall IListView_GetItemState(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  unsigned int v4; // ebx
  unsigned int v6; // [rsp+58h] [rbp+20h] BYREF

  v6 = a4;
  v4 = 0;
  if ( a1
    && (*(int (__fastcall **)(__int64, __int64, __int64, __int64, unsigned int *))(*(_QWORD *)a1 + 152LL))(
         a1,
         a2,
         0xFFFFFFFFLL,
         2LL,
         &v6) >= 0 )
  {
    return v6;
  }
  return v4;
}
