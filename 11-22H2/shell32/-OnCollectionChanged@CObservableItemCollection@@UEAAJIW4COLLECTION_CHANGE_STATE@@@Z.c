/*
 * XREFs of ?OnCollectionChanged@CObservableItemCollection@@UEAAJIW4COLLECTION_CHANGE_STATE@@@Z @ 0x1804DC650
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CObservableItemCollection::OnCollectionChanged(__int64 a1)
{
  return CObservableItemCollection::_HandleCollectionResetEvent((CObservableItemCollection *)(a1 - 80));
}
