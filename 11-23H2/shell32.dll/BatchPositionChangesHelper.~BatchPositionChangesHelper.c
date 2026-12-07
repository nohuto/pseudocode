/*
 * XREFs of ??1BatchPositionChangesHelper@@QEAA@XZ
 * Callers:
 *     ?_OnWinIniChange@CListViewHost@@AEAAX_KPEBG@Z
 *     ?_SelectDelaySelectedItems@CDefView@@AEAAXH@Z
 *     ?InvalidateTryHarder@CListViewHost@@UEAAJXZ
 *     ?OnCollectionChanged@CListViewHost@@UEAAJIW4COLLECTION_CHANGE_STATE@@@Z
 *     ?OnItemsAdded@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z
 *     ?OnItemsDeleted@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z
 *     ?OnSettingsChanged@CListViewHost@@UEAAJK@Z
 *     ?PositionSelectedItemsFromMove@CListViewHost@@UEAAJAEBUtagPOINT@@00_N@Z
 *     ?SelectAndPositionItems@CDefView@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAUtagPOINT@@K@Z
 *     ?SetItemCollection@CListViewHost@@UEAAJPEAUIItemCollection@@@Z
 *     ?SetWorkAreasWithDPI@CListViewHost@@UEAAJPEAUWorkAreaWithDPI@@H@Z
 *     _CDefView::SelectAndPositionItems_::_1_::dtor$0
 *     _CListViewHost::_OnWinIniChange_::_1_::dtor$0
 *     _CListViewHost::OnCollectionChanged_::_1_::dtor$0
 *     _CListViewHost::OnItemsAdded_::_1_::dtor$0
 *     _CListViewHost::OnItemsDeleted_::_1_::dtor$0
 *     _CListViewHost::PositionSelectedItemsFromMove_::_1_::dtor$1
 *     _CListViewHost::SetItemCollection_::_1_::dtor$0
 *     _CListViewHost::SetWorkAreasWithDPI_::_1_::dtor$2
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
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
