/*
 * XREFs of ?remove_Dismissed@CMiracastBannerExperienceManager@@UEAAJUEventRegistrationToken@@@Z @ 0x180216C90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CMiracastBannerExperienceManager::remove_Dismissed(
        RTL_SRWLOCK *this,
        struct EventRegistrationToken a2)
{
  return Microsoft::WRL::EventSource<Windows::Foundation::IEventHandler<IInspectable *>,Microsoft::WRL::InvokeModeOptions<2>>::Remove(
           this + 14,
           (struct IUnknown *)a2.value);
}
