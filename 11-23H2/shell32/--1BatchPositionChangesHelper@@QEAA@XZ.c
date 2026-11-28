/*
 * XREFs of ??1BatchPositionChangesHelper@@QEAA@XZ @ 0x1800A2A94
 * Callers:
 *     ?SetWorkAreasWithDPI@CListViewHost@@UEAAJPEAUWorkAreaWithDPI@@H@Z @ 0x18008FE10 (-SetWorkAreasWithDPI@CListViewHost@@UEAAJPEAUWorkAreaWithDPI@@H@Z.c)
 *     ?InvalidateTryHarder@CListViewHost@@UEAAJXZ @ 0x1800A2710 (-InvalidateTryHarder@CListViewHost@@UEAAJXZ.c)
 *     ?OnCollectionChanged@CListViewHost@@UEAAJIW4COLLECTION_CHANGE_STATE@@@Z @ 0x1800A2F30 (-OnCollectionChanged@CListViewHost@@UEAAJIW4COLLECTION_CHANGE_STATE@@@Z.c)
 *     ?OnSettingsChanged@CListViewHost@@UEAAJK@Z @ 0x1800A2FD0 (-OnSettingsChanged@CListViewHost@@UEAAJK@Z.c)
 *     ?_OnWinIniChange@CListViewHost@@AEAAX_KPEBG@Z @ 0x1800A66FC (-_OnWinIniChange@CListViewHost@@AEAAX_KPEBG@Z.c)
 *     ?_SelectDelaySelectedItems@CDefView@@AEAAXH@Z @ 0x1800A9640 (-_SelectDelaySelectedItems@CDefView@@AEAAXH@Z.c)
 *     ?SetItemCollection@CListViewHost@@UEAAJPEAUIItemCollection@@@Z @ 0x1800B4D60 (-SetItemCollection@CListViewHost@@UEAAJPEAUIItemCollection@@@Z.c)
 *     _CListViewHost::SetWorkAreasWithDPI_::_1_::dtor$2 @ 0x180186484 (_CListViewHost--SetWorkAreasWithDPI_--_1_--dtor$2.c)
 *     _CListViewHost::_OnWinIniChange_::_1_::dtor$0 @ 0x180186DEE (_CListViewHost--_OnWinIniChange_--_1_--dtor$0.c)
 *     _CListViewHost::OnCollectionChanged_::_1_::dtor$0 @ 0x180186E2C (_CListViewHost--OnCollectionChanged_--_1_--dtor$0.c)
 *     _CListViewHost::SetItemCollection_::_1_::dtor$0 @ 0x1801876E3 (_CListViewHost--SetItemCollection_--_1_--dtor$0.c)
 *     ?SelectAndPositionItems@CDefView@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAUtagPOINT@@K@Z @ 0x1803741E0 (-SelectAndPositionItems@CDefView@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAUtagPOINT@@K@Z.c)
 *     _CDefView::SelectAndPositionItems_::_1_::dtor$0 @ 0x180374464 (_CDefView--SelectAndPositionItems_--_1_--dtor$0.c)
 *     ?OnItemsAdded@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z @ 0x1805614F0 (-OnItemsAdded@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z.c)
 *     _CListViewHost::OnItemsAdded_::_1_::dtor$0 @ 0x1805616E0 (_CListViewHost--OnItemsAdded_--_1_--dtor$0.c)
 *     ?OnItemsDeleted@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z @ 0x180561760 (-OnItemsDeleted@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z.c)
 *     _CListViewHost::OnItemsDeleted_::_1_::dtor$0 @ 0x1805619B6 (_CListViewHost--OnItemsDeleted_--_1_--dtor$0.c)
 *     ?PositionSelectedItemsFromMove@CListViewHost@@UEAAJAEBUtagPOINT@@00_N@Z @ 0x180561AF0 (-PositionSelectedItemsFromMove@CListViewHost@@UEAAJAEBUtagPOINT@@00_N@Z.c)
 *     _CListViewHost::PositionSelectedItemsFromMove_::_1_::dtor$1 @ 0x180561D45 (_CListViewHost--PositionSelectedItemsFromMove_--_1_--dtor$1.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall BatchPositionChangesHelper::~BatchPositionChangesHelper(BatchPositionChangesHelper *this, __int64 a2)
{
  __int64 v3; // rcx
  __int64 v4; // rcx

  v3 = *((_QWORD *)this + 1);
  if ( v3 )
  {
    LOBYTE(a2) = *(_BYTE *)this;
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v3 + 48LL))(v3, a2);
  }
  v4 = *((_QWORD *)this + 1);
  if ( v4 )
  {
    *((_QWORD *)this + 1) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
}
