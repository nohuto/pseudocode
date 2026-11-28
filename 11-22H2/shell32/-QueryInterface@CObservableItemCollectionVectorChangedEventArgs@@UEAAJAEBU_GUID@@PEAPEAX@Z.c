/*
 * XREFs of ?QueryInterface@CObservableItemCollectionVectorChangedEventArgs@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804DDE70
 * Callers:
 *     ?QueryInterface@CObservableItemCollectionVectorChangedEventArgs@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180179E10 (-QueryInterface@CObservableItemCollectionVectorChangedEventArgs@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CObservableItemCollectionVectorChangedEventArgs::QueryInterface(
        __int64 this,
        const GUID *a2,
        _QWORD *a3)
{
  return Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Foundation::Collections::IVectorChangedEventArgs>>(
           this,
           a2,
           a3);
}
