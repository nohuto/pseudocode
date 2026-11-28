/*
 * XREFs of ?get_IsEnabled@CSlideshowSourceManager@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x180129B50
 * Callers:
 *     <none>
 * Callees:
 *     ??$SlideshowSourceManagerGetIsEnabled@_N@PersonalizeSettingsTelemetry@@SAX$$QEA_N@Z @ 0x1801239B8 (--$SlideshowSourceManagerGetIsEnabled@_N@PersonalizeSettingsTelemetry@@SAX$$QEA_N@Z.c)
 *     ?ShouldDisableSlideshowUI@CSlideshowSingleton@Personalization@SystemSettings@@QEAA_NXZ @ 0x18014D3A4 (-ShouldDisableSlideshowUI@CSlideshowSingleton@Personalization@SystemSettings@@QEAA_NXZ.c)
 */

__int64 __fastcall SystemSettings::Personalization::CSlideshowSourceManager::get_IsEnabled(
        SystemSettings::Personalization::CSlideshowSourceManager *this,
        bool *a2)
{
  bool v3; // al
  bool v5; // [rsp+38h] [rbp+10h] BYREF

  v3 = !SystemSettings::Personalization::CSlideshowSingleton::ShouldDisableSlideshowUI(this);
  *a2 = v3;
  v5 = v3;
  PersonalizeSettingsTelemetry::SlideshowSourceManagerGetIsEnabled<bool>((char *)&v5);
  return 0LL;
}
