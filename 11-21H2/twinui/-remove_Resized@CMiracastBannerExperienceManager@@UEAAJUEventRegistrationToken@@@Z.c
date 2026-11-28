/*
 * XREFs of ?remove_Resized@CMiracastBannerExperienceManager@@UEAAJUEventRegistrationToken@@@Z @ 0x180216CB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CMiracastBannerExperienceManager::remove_Resized(
        RTL_SRWLOCK *this,
        struct EventRegistrationToken a2)
{
  return Microsoft::WRL::EventSource<Windows::Foundation::IEventHandler<IInspectable *>,Microsoft::WRL::InvokeModeOptions<2>>::Remove(
           this + 17,
           (struct IUnknown *)a2.value);
}
