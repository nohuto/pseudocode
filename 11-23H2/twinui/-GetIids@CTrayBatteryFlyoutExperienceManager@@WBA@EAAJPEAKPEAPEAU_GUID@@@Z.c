/*
 * XREFs of ?GetIids@CTrayBatteryFlyoutExperienceManager@@WBA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1800E74E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CTrayBatteryFlyoutExperienceManager::GetIids(__int64 a1)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::ITrayBatteryFlyoutExperienceManager,Windows::Foundation::IClosable>::GetIids(a1 - 16);
}
