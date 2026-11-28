/*
 * XREFs of ?Release@CFileRemovedEventArgs@@UEAAKXZ @ 0x1801259A0
 * Callers:
 *     ?Release@CFileRemovedEventArgs@@W7EAAKXZ @ 0x1800BC470 (-Release@CFileRemovedEventArgs@@W7EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CFileRemovedEventArgs::Release(__int64 this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Pickers::Provider::ITargetFileRequestedEventArgs>::Release(this);
}
