/*
 * XREFs of ?remove_FileRemoved@CFileOpenPickerUIBase@@UEAAJUEventRegistrationToken@@@Z @ 0x1803125D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFileOpenPickerUIBase::remove_FileRemoved(RTL_SRWLOCK *this, struct EventRegistrationToken a2)
{
  return Microsoft::WRL::EventSource<IDevicesCharmProjectionManagerEventHandlerAdapter,Microsoft::WRL::InvokeModeOptions<-2>>::Remove(
           this + 7,
           (struct IUnknown *)a2.value);
}
