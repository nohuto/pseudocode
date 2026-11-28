/*
 * XREFs of ?get_IsApplicable@CSlideshowEnabledOnBattery@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x1801298F0
 * Callers:
 *     <none>
 * Callees:
 *     ?ShouldHideSlideshowUI@CSlideshowSingleton@Personalization@SystemSettings@@QEAA_NXZ @ 0x18014D3FC (-ShouldHideSlideshowUI@CSlideshowSingleton@Personalization@SystemSettings@@QEAA_NXZ.c)
 */

__int64 __fastcall SystemSettings::Personalization::CSlideshowEnabledOnBattery::get_IsApplicable(
        SystemSettings::Personalization::CSlideshowEnabledOnBattery *this,
        bool *a2)
{
  *a2 = !SystemSettings::Personalization::CSlideshowSingleton::ShouldHideSlideshowUI(this);
  return 0LL;
}
