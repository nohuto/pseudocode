/*
 * XREFs of ?remove_Dismissed@CDevicePickerExperienceManager@@UEAAJUEventRegistrationToken@@@Z @ 0x180212FF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDevicePickerExperienceManager::remove_Dismissed(
        RTL_SRWLOCK *this,
        struct EventRegistrationToken a2)
{
  return Microsoft::WRL::EventSource<Windows::Foundation::IEventHandler<IInspectable *>,Microsoft::WRL::InvokeModeOptions<2>>::Remove(
           this + 16,
           (struct IUnknown *)a2.value);
}
