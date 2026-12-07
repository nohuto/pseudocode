/*
 * XREFs of ??1WeakRef@WRL@Microsoft@@QEAA@XZ
 * Callers:
 *     ?LaunchPropSheetOnSTAThread@@YAJPEAUIDataObject@@PEBGAEBU_GUID@@W4TaskOptions@Internal@Windows@@@Z
 *     ?StartComputationOfEnterpriseIdForSelectionAsync@CFSIDLData@@AEAAJXZ
 *     _CFSIDLData::StartComputationOfEnterpriseIdForSelectionAsync_::_1_::dtor$2
 *     _CMessageDialogHelper::_CreateButton_::_1_::dtor$0
 *     _CObservableItem::_CacheProperty_::_1_::dtor$0
 *     _CObservableItem::_GetPropertyFromCache_::_1_::dtor$0
 *     _CObservableItem::_RemoveThumbnailEntriesFromCachedProperties_::_1_::dtor$0
 *     _CObservableItem::_SendPropertyChangedNotification_::_1_::dtor$0
 *     _CObservableItem::_SendPropertyChangedNotification_::_1_::dtor$0_0
 *     _CObservableItem::SetCustomPropertyProvider_::_1_::dtor$0
 *     _CObservableItemCollection::_GetItem_::_1_::dtor$8
 *     _CObservableItemCollection::_GetItem_::_1_::dtor$9
 *     _CObservableItemCollection::_HandleCollectionResetEvent_::_1_::dtor$0
 *     _CObservableItemCollection::GetAt_::_1_::dtor$1
 *     _CObservableItemCollection::OnItemsAdded_::_1_::dtor$0
 *     _dynamic_atexit_destructor_for__DynamicProgIdHelpers::Details::DynamicProgIdManagerWrapper::s_weakDynamicProgIdCache__
 *     _lambda_56ccb3cefe7fb839fa2d0a0ae0880cbe_::__lambda_56ccb3cefe7fb839fa2d0a0ae0880cbe_
 *     _OOPContextMenuWrapper::OOPContextMenuWrapper_::_1_::dtor$1
 *     _ProcessResetEvent_::_1_::dtor$0
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::WRL::WeakRef::~WeakRef(Microsoft::WRL::WeakRef *this)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)this;
  if ( v2 )
  {
    *(_QWORD *)this = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
}
