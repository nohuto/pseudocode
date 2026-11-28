/*
 * XREFs of ?Release@CPickerClosingEventArgs@@UEAAKXZ @ 0x1801ED9C0
 * Callers:
 *     ?Release@CPickerClosingEventArgs@@W7EAAKXZ @ 0x1800E1A10 (-Release@CPickerClosingEventArgs@@W7EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CPickerClosingEventArgs::Release(__int64 this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Pickers::Provider::IPickerClosingEventArgs>::Release(this);
}
