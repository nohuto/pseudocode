/*
 * XREFs of ?QueryInterface@CFileRemovedEventArgs@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180301C40
 * Callers:
 *     ?QueryInterface@CFileRemovedEventArgs@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800EDB20 (-QueryInterface@CFileRemovedEventArgs@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CFileRemovedEventArgs::QueryInterface(__int64 this, const GUID *a2, _QWORD *a3)
{
  return Microsoft::WRL::Details::RuntimeClassBaseT<1>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Pickers::Provider::IFileRemovedEventArgs>>(
           this,
           a2,
           a3);
}
