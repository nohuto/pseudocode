/*
 * XREFs of ?remove_TargetFileRequested@CFileSavePickerUIBase@@UEAAJUEventRegistrationToken@@@Z @ 0x18031F9D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFileSavePickerUIBase::remove_TargetFileRequested(
        RTL_SRWLOCK *this,
        struct EventRegistrationToken a2)
{
  return Microsoft::WRL::EventSource<Windows::Foundation::IEventHandler<IInspectable *>,Microsoft::WRL::InvokeModeOptions<2>>::Remove(
           this + 8,
           (struct IUnknown *)a2.value);
}
