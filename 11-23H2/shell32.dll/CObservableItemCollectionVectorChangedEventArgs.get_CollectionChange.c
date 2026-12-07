/*
 * XREFs of ?get_CollectionChange@CObservableItemCollectionVectorChangedEventArgs@@UEAAJPEAW4CollectionChange@Collections@Foundation@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CObservableItemCollectionVectorChangedEventArgs::get_CollectionChange(
        CObservableItemCollectionVectorChangedEventArgs *this,
        enum Windows::Foundation::Collections::CollectionChange *a2)
{
  *(_DWORD *)a2 = *((_DWORD *)this + 8);
  return 0LL;
}
