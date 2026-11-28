/*
 * XREFs of ??1CollectionChangeArgs@@QEAA@XZ @ 0x18010903C
 * Callers:
 *     _CObservableItemCollectionSink::AppendResetChange_::_2_::_dynamic_atexit_destructor_for__resetChange__ @ 0x180153FB0 (_CObservableItemCollectionSink--AppendResetChange_--_2_--_dynamic_atexit_destructor_for__resetCh.c)
 *     _CObservableItemCollectionSink::OnItemMoved_::_1_::dtor$2 @ 0x18045508C (_CObservableItemCollectionSink--OnItemMoved_--_1_--dtor$2.c)
 *     _CObservableItemCollectionSink::OnItemsAdded_::_1_::dtor$2 @ 0x18045538E (_CObservableItemCollectionSink--OnItemsAdded_--_1_--dtor$2.c)
 *     _CObservableItemCollectionSink::OnItemsDeleted_::_1_::dtor$2 @ 0x1804555DE (_CObservableItemCollectionSink--OnItemsDeleted_--_1_--dtor$2.c)
 *     _CObservableItemCollectionSink::ProcessChanges_::_1_::dtor$4 @ 0x180455992 (_CObservableItemCollectionSink--ProcessChanges_--_1_--dtor$4.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180022584 (-InternalRelease@-$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall CollectionChangeArgs::~CollectionChangeArgs(CollectionChangeArgs *this)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease((__int64 *)this + 3);
  Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease((__int64 *)this + 2);
}
