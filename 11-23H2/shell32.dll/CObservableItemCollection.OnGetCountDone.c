/*
 * XREFs of ?OnGetCountDone@CObservableItemCollection@@UEAAJIW4COUNT_TYPE@@J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_HandleCollectionResetEvent@CObservableItemCollection@@AEAAJXZ
 */

__int64 __fastcall CObservableItemCollection::OnGetCountDone(__int64 a1)
{
  return CObservableItemCollection::_HandleCollectionResetEvent((CObservableItemCollection *)(a1 - 80));
}
