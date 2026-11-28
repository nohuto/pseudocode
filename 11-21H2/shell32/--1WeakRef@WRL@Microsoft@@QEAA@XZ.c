/*
 * XREFs of ??1WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x1800D92B4
 * Callers:
 *     _dynamic_atexit_destructor_for__DynamicProgIdHelpers::Details::DynamicProgIdManagerWrapper::s_weakDynamicProgIdCache__ @ 0x1801537E0 (_dynamic_atexit_destructor_for__DynamicProgIdHelpers--Details--DynamicProgIdManagerWrapper--s_we.c)
 *     _CMessageDialogHelper::_CreateButton_::_1_::dtor$0 @ 0x1803CBBB7 (_CMessageDialogHelper--_CreateButton_--_1_--dtor$0.c)
 *     _CObservableItemCollection::GetAt_::_1_::dtor$1 @ 0x180452B7C (_CObservableItemCollection--GetAt_--_1_--dtor$1.c)
 *     _CObservableItemCollection::OnItemsAdded_::_1_::dtor$0 @ 0x18045527D (_CObservableItemCollection--OnItemsAdded_--_1_--dtor$0.c)
 *     _ProcessResetEvent_::_1_::dtor$0 @ 0x180455D77 (_ProcessResetEvent_--_1_--dtor$0.c)
 *     _CObservableItem::SetCustomPropertyProvider_::_1_::dtor$0 @ 0x180456EB9 (_CObservableItem--SetCustomPropertyProvider_--_1_--dtor$0.c)
 *     _CObservableItem::_CacheProperty_::_1_::dtor$0 @ 0x18045764E (_CObservableItem--_CacheProperty_--_1_--dtor$0.c)
 *     _CObservableItemCollection::_GetItem_::_1_::dtor$8 @ 0x180458E40 (_CObservableItemCollection--_GetItem_--_1_--dtor$8.c)
 *     _CObservableItemCollection::_GetItem_::_1_::dtor$9 @ 0x180458E4C (_CObservableItemCollection--_GetItem_--_1_--dtor$9.c)
 *     _CObservableItem::_GetPropertyFromCache_::_1_::dtor$0 @ 0x18045902D (_CObservableItem--_GetPropertyFromCache_--_1_--dtor$0.c)
 *     _CObservableItemCollection::_HandleCollectionResetEvent_::_1_::dtor$0 @ 0x1804599EE (_CObservableItemCollection--_HandleCollectionResetEvent_--_1_--dtor$0.c)
 *     _CObservableItem::_RemoveThumbnailEntriesFromCachedProperties_::_1_::dtor$0 @ 0x180459F0D (_CObservableItem--_RemoveThumbnailEntriesFromCachedProperties_--_1_--dtor$0.c)
 *     _CObservableItem::_SendPropertyChangedNotification_::_1_::dtor$0 @ 0x18045A427 (_CObservableItem--_SendPropertyChangedNotification_--_1_--dtor$0.c)
 *     _CObservableItem::_SendPropertyChangedNotification_::_1_::dtor$0_0 @ 0x18045A7BE (_CObservableItem--_SendPropertyChangedNotification_--_1_--dtor$0_0.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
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
