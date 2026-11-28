/*
 * XREFs of ?Release@CObservableItemCollectionVectorChangedEventArgs@@UEAAKXZ @ 0x180456650
 * Callers:
 *     ?Release@CObservableItemCollectionVectorChangedEventArgs@@W7EAAKXZ @ 0x180145160 (-Release@CObservableItemCollectionVectorChangedEventArgs@@W7EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CObservableItemCollectionVectorChangedEventArgs::Release(__int64 this, volatile int *a2)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Foundation::Collections::IVectorChangedEventArgs>::Release(
           this,
           a2);
}
