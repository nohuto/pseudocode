/*
 * XREFs of ?OnCollectionChanged@CObservableItemCollection@@UEAAJIW4COLLECTION_CHANGE_STATE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_HandleCollectionResetEvent@CObservableItemCollection@@AEAAJXZ
 */

__int64 __fastcall CObservableItemCollection::OnCollectionChanged(__int64 a1)
{
  return CObservableItemCollection::_HandleCollectionResetEvent((CObservableItemCollection *)(a1 - 80));
}
