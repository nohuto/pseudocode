/*
 * XREFs of ?remove_TargetFileRequested@CFileSavePickerUIBase@@UEAAJUEventRegistrationToken@@@Z @ 0x180316E50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFileSavePickerUIBase::remove_TargetFileRequested(
        RTL_SRWLOCK *this,
        struct EventRegistrationToken a2)
{
  return Microsoft::WRL::EventSource<IDevicesCharmProjectionManagerEventHandlerAdapter,Microsoft::WRL::InvokeModeOptions<-2>>::Remove(
           this + 8,
           (struct IUnknown *)a2.value);
}
