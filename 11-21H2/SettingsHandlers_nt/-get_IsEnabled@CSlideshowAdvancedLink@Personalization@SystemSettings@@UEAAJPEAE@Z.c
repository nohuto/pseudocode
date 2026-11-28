/*
 * XREFs of ?get_IsEnabled@CSlideshowAdvancedLink@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x180129A80
 * Callers:
 *     <none>
 * Callees:
 *     ??$SlideshowAdvancedLinkGetIsEnabled@_N@PersonalizeSettingsTelemetry@@SAX$$QEA_N@Z @ 0x180123738 (--$SlideshowAdvancedLinkGetIsEnabled@_N@PersonalizeSettingsTelemetry@@SAX$$QEA_N@Z.c)
 *     ?ShouldDisableSlideshowUI@CSlideshowSingleton@Personalization@SystemSettings@@QEAA_NXZ @ 0x18014D3A4 (-ShouldDisableSlideshowUI@CSlideshowSingleton@Personalization@SystemSettings@@QEAA_NXZ.c)
 */

__int64 __fastcall SystemSettings::Personalization::CSlideshowAdvancedLink::get_IsEnabled(
        SystemSettings::Personalization::CSlideshowAdvancedLink *this,
        bool *a2)
{
  bool v3; // al
  bool v5; // [rsp+38h] [rbp+10h] BYREF

  v3 = !SystemSettings::Personalization::CSlideshowSingleton::ShouldDisableSlideshowUI(this);
  *a2 = v3;
  v5 = v3;
  PersonalizeSettingsTelemetry::SlideshowAdvancedLinkGetIsEnabled<bool>((char *)&v5);
  return 0LL;
}
