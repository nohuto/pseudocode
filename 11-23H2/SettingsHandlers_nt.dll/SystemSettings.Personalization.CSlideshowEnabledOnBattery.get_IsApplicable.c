/*
 * XREFs of ?get_IsApplicable@CSlideshowEnabledOnBattery@Personalization@SystemSettings@@UEAAJPEAE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ShouldHideSlideshowUI@CSlideshowSingleton@Personalization@SystemSettings@@QEAA_NXZ
 */

__int64 __fastcall SystemSettings::Personalization::CSlideshowEnabledOnBattery::get_IsApplicable(
        SystemSettings::Personalization::CSlideshowEnabledOnBattery *this,
        bool *a2)
{
  *a2 = SystemSettings::Personalization::CSlideshowSingleton::ShouldHideSlideshowUI(this) == 0;
  return 0LL;
}
