/*
 * XREFs of ?remove_FileNameChanged@CFileSavePickerUIBase@@UEAAJUEventRegistrationToken@@@Z @ 0x180316E10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFileSavePickerUIBase::remove_FileNameChanged(RTL_SRWLOCK *this, struct EventRegistrationToken a2)
{
  return Microsoft::WRL::EventSource<IDevicesCharmProjectionManagerEventHandlerAdapter,Microsoft::WRL::InvokeModeOptions<-2>>::Remove(
           this + 5,
           (struct IUnknown *)a2.value);
}
