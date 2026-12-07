/*
 * XREFs of ?get_IsApplicable@CSlideshowAdvancedLink@Personalization@SystemSettings@@UEAAJPEAE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$SlideshowSourceManagerGetIsApplicable@_N@PersonalizeSettingsTelemetry@@SAX$$QEA_N@Z
 *     ?ShouldHideSlideshowUI@CSlideshowSingleton@Personalization@SystemSettings@@QEAA_NXZ
 */

__int64 __fastcall SystemSettings::Personalization::CSlideshowAdvancedLink::get_IsApplicable(
        SystemSettings::Personalization::CSlideshowAdvancedLink *this,
        unsigned __int8 *a2)
{
  unsigned __int8 v3; // al
  unsigned __int8 v5; // [rsp+38h] [rbp+10h] BYREF

  v3 = SystemSettings::Personalization::CSlideshowSingleton::ShouldHideSlideshowUI(this) ^ 1;
  *a2 = v3;
  v5 = v3;
  PersonalizeSettingsTelemetry::SlideshowSourceManagerGetIsApplicable<bool>((char *)&v5);
  return 0LL;
}
