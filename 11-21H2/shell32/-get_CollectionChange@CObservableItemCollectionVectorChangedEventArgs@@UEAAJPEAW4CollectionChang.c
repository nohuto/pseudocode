/*
 * XREFs of ?get_CollectionChange@CObservableItemCollectionVectorChangedEventArgs@@UEAAJPEAW4CollectionChange@Collections@Foundation@Windows@@@Z @ 0x1800F5050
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
