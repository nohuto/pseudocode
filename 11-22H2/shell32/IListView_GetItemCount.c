/*
 * XREFs of IListView_GetItemCount @ 0x1800B4828
 * Callers:
 *     ?OnCacheHint@CListViewHost@@UEAAJUtagLVITEMINDEX@@0@Z @ 0x18009DE70 (-OnCacheHint@CListViewHost@@UEAAJUtagLVITEMINDEX@@0@Z.c)
 *     ?_UpdateCachedItems@CListViewHost@@AEAAJHH@Z @ 0x18009DFD0 (-_UpdateCachedItems@CListViewHost@@AEAAJHH@Z.c)
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z @ 0x1800A7CD0 (-_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z.c)
 *     ?_UpdateListViewItemCount@CListViewHost@@AEAAXIW4UPDATEITEMS_FLAGS@@@Z @ 0x1800B46C0 (-_UpdateListViewItemCount@CListViewHost@@AEAAXIW4UPDATEITEMS_FLAGS@@@Z.c)
 *     ?_FocusOnSomething@CListViewHost@@AEAAXXZ @ 0x1800B4AEC (-_FocusOnSomething@CListViewHost@@AEAAXXZ.c)
 *     ?OnGetCountDone@CListViewHost@@UEAAJIW4COUNT_TYPE@@J@Z @ 0x1800B8A40 (-OnGetCountDone@CListViewHost@@UEAAJIW4COUNT_TYPE@@J@Z.c)
 *     ?_GetItemCount@CListViewHost@@AEAAHW4tagLC_ITEM_SET_TYPE@@@Z @ 0x1800DBA54 (-_GetItemCount@CListViewHost@@AEAAHW4tagLC_ITEM_SET_TYPE@@@Z.c)
 *     ?GetInsertMark@CListViewHost@@UEAAJPEAUtagLCITEM@@@Z @ 0x1805604B0 (-GetInsertMark@CListViewHost@@UEAAJPEAUtagLCITEM@@@Z.c)
 *     ?HitTestInsertMark@CListViewHost@@UEAAJPEBUtagPOINT@@PEAUtagLCITEM@@@Z @ 0x180560FF0 (-HitTestInsertMark@CListViewHost@@UEAAJPEBUtagPOINT@@PEAUtagLCITEM@@@Z.c)
 *     ?Select@CListViewHost@@UEAAJW4tagLC_SELECTION_MODE@@@Z @ 0x180562870 (-Select@CListViewHost@@UEAAJW4tagLC_SELECTION_MODE@@@Z.c)
 *     ?SetInsertMark@CListViewHost@@UEAAJPEBUtagLCITEM@@@Z @ 0x180562D20 (-SetInsertMark@CListViewHost@@UEAAJPEBUtagLCITEM@@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall IListView_GetItemCount(__int64 a1)
{
  unsigned int v1; // ebx
  unsigned int v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  if ( a1 && (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a1 + 120LL))(a1, &v3) >= 0 )
    return v3;
  return v1;
}
