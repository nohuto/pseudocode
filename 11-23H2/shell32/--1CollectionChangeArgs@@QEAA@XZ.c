/*
 * XREFs of ??1CollectionChangeArgs@@QEAA@XZ @ 0x1800EEAA8
 * Callers:
 *     _CObservableItemCollectionSink::AppendResetChange_::_2_::_dynamic_atexit_destructor_for__resetChange__ @ 0x180189F50 (_CObservableItemCollectionSink--AppendResetChange_--_2_--_dynamic_atexit_destructor_for__resetCh.c)
 *     _CObservableItemCollectionSink::OnItemMoved_::_1_::dtor$2 @ 0x1804DC7AC (_CObservableItemCollectionSink--OnItemMoved_--_1_--dtor$2.c)
 *     _CObservableItemCollectionSink::OnItemsAdded_::_1_::dtor$2 @ 0x1804DCA9E (_CObservableItemCollectionSink--OnItemsAdded_--_1_--dtor$2.c)
 *     _CObservableItemCollectionSink::OnItemsDeleted_::_1_::dtor$2 @ 0x1804DCCDE (_CObservableItemCollectionSink--OnItemsDeleted_--_1_--dtor$2.c)
 *     _CObservableItemCollectionSink::ProcessChanges_::_1_::dtor$4 @ 0x1804DD084 (_CObservableItemCollectionSink--ProcessChanges_--_1_--dtor$4.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800473BC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall CollectionChangeArgs::~CollectionChangeArgs(CollectionChangeArgs *this)
{
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 3);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 2);
}
