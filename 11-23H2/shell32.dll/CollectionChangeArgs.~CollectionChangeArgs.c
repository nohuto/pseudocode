/*
 * XREFs of ??1CollectionChangeArgs@@QEAA@XZ
 * Callers:
 *     _CObservableItemCollectionSink::AppendResetChange_::_2_::_dynamic_atexit_destructor_for__resetChange__
 *     _CObservableItemCollectionSink::OnItemMoved_::_1_::dtor$2
 *     _CObservableItemCollectionSink::OnItemsAdded_::_1_::dtor$2
 *     _CObservableItemCollectionSink::OnItemsDeleted_::_1_::dtor$2
 *     _CObservableItemCollectionSink::ProcessChanges_::_1_::dtor$4
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall CollectionChangeArgs::~CollectionChangeArgs(CollectionChangeArgs *this)
{
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 3);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 2);
}
