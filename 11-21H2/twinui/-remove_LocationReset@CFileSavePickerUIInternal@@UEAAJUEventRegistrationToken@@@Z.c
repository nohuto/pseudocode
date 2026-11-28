/*
 * XREFs of ?remove_LocationReset@CFileSavePickerUIInternal@@UEAAJUEventRegistrationToken@@@Z @ 0x18031F9B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFileSavePickerUIInternal::remove_LocationReset(RTL_SRWLOCK *this, struct EventRegistrationToken a2)
{
  return Microsoft::WRL::EventSource<Windows::Foundation::IEventHandler<IInspectable *>,Microsoft::WRL::InvokeModeOptions<2>>::Remove(
           this + 15,
           (struct IUnknown *)a2.value);
}
