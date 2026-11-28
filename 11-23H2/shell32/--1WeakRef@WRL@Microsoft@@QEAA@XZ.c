/*
 * XREFs of ??1WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x1800D3DD0
 * Callers:
 *     _lambda_56ccb3cefe7fb839fa2d0a0ae0880cbe_::__lambda_56ccb3cefe7fb839fa2d0a0ae0880cbe_ @ 0x18011D76C (_lambda_56ccb3cefe7fb839fa2d0a0ae0880cbe_--__lambda_56ccb3cefe7fb839fa2d0a0ae0880cbe_.c)
 *     _dynamic_atexit_destructor_for__DynamicProgIdHelpers::Details::DynamicProgIdManagerWrapper::s_weakDynamicProgIdCache__ @ 0x180189640 (_dynamic_atexit_destructor_for__DynamicProgIdHelpers--Details--DynamicProgIdManagerWrapper--s_we.c)
 *     _OOPContextMenuWrapper::OOPContextMenuWrapper_::_1_::dtor$1 @ 0x1802BAB89 (_OOPContextMenuWrapper--OOPContextMenuWrapper_--_1_--dtor$1.c)
 *     ?StartComputationOfEnterpriseIdForSelectionAsync@CFSIDLData@@AEAAJXZ @ 0x180356524 (-StartComputationOfEnterpriseIdForSelectionAsync@CFSIDLData@@AEAAJXZ.c)
 *     _CFSIDLData::StartComputationOfEnterpriseIdForSelectionAsync_::_1_::dtor$2 @ 0x1803567F8 (_CFSIDLData--StartComputationOfEnterpriseIdForSelectionAsync_--_1_--dtor$2.c)
 *     ?LaunchPropSheetOnSTAThread@@YAJPEAUIDataObject@@PEBGAEBU_GUID@@W4TaskOptions@Internal@Windows@@@Z @ 0x180399C0C (-LaunchPropSheetOnSTAThread@@YAJPEAUIDataObject@@PEBGAEBU_GUID@@W4TaskOptions@Internal@Windows@@.c)
 *     _CMessageDialogHelper::_CreateButton_::_1_::dtor$0 @ 0x18044C1A7 (_CMessageDialogHelper--_CreateButton_--_1_--dtor$0.c)
 *     _CObservableItemCollection::GetAt_::_1_::dtor$1 @ 0x1804DA2D3 (_CObservableItemCollection--GetAt_--_1_--dtor$1.c)
 *     _CObservableItemCollection::OnItemsAdded_::_1_::dtor$0 @ 0x1804DC990 (_CObservableItemCollection--OnItemsAdded_--_1_--dtor$0.c)
 *     _ProcessResetEvent_::_1_::dtor$0 @ 0x1804DD46B (_ProcessResetEvent_--_1_--dtor$0.c)
 *     _CObservableItem::SetCustomPropertyProvider_::_1_::dtor$0 @ 0x1804DE5B9 (_CObservableItem--SetCustomPropertyProvider_--_1_--dtor$0.c)
 *     _CObservableItem::_CacheProperty_::_1_::dtor$0 @ 0x1804DED87 (_CObservableItem--_CacheProperty_--_1_--dtor$0.c)
 *     _CObservableItemCollection::_GetItem_::_1_::dtor$8 @ 0x1804E0582 (_CObservableItemCollection--_GetItem_--_1_--dtor$8.c)
 *     _CObservableItemCollection::_GetItem_::_1_::dtor$9 @ 0x1804E058E (_CObservableItemCollection--_GetItem_--_1_--dtor$9.c)
 *     _CObservableItem::_GetPropertyFromCache_::_1_::dtor$0 @ 0x1804E076D (_CObservableItem--_GetPropertyFromCache_--_1_--dtor$0.c)
 *     _CObservableItemCollection::_HandleCollectionResetEvent_::_1_::dtor$0 @ 0x1804E112E (_CObservableItemCollection--_HandleCollectionResetEvent_--_1_--dtor$0.c)
 *     _CObservableItem::_RemoveThumbnailEntriesFromCachedProperties_::_1_::dtor$0 @ 0x1804E164D (_CObservableItem--_RemoveThumbnailEntriesFromCachedProperties_--_1_--dtor$0.c)
 *     _CObservableItem::_SendPropertyChangedNotification_::_1_::dtor$0 @ 0x1804E1B1B (_CObservableItem--_SendPropertyChangedNotification_--_1_--dtor$0.c)
 *     _CObservableItem::_SendPropertyChangedNotification_::_1_::dtor$0_0 @ 0x1804E1EB2 (_CObservableItem--_SendPropertyChangedNotification_--_1_--dtor$0_0.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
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
