/*
 * XREFs of ?get_IsApplicable@CSlideshowSourceManager@Personalization@SystemSettings@@UEAAJPEAE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$SlideshowSourceManagerGetIsApplicable@_N@PersonalizeSettingsTelemetry@@SAX$$QEA_N@Z
 *     ?ShouldHideSlideshowUI@CSlideshowSingleton@Personalization@SystemSettings@@QEAA_NXZ
 */

__int64 __fastcall SystemSettings::Personalization::CSlideshowSourceManager::get_IsApplicable(
        SystemSettings::Personalization::CSlideshowSourceManager *this,
        bool *a2)
{
  bool v3; // al
  bool v5; // [rsp+38h] [rbp+10h] BYREF

  v3 = SystemSettings::Personalization::CSlideshowSingleton::ShouldHideSlideshowUI(this) == 0;
  *a2 = v3;
  v5 = v3;
  PersonalizeSettingsTelemetry::SlideshowSourceManagerGetIsApplicable<bool>((char *)&v5);
  return 0LL;
}
