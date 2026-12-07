/*
 * XREFs of ?IsEnabled@ThemeSettingsTelemetry@@SA_NE_K@Z
 * Callers:
 *     ??$AccentColorChanged@AEAJU_GUID@@AEAHAEAHAEAKAEAKHAEAMAEAM@ThemeSettingsTelemetry@@SAXAEAJ$$QEAU_GUID@@AEAH2AEAK3$$QEAHAEAM5@Z
 *     ??$RecentColorPaletteInvoked@AEAJU_GUID@@AEAHAEAHAEAKAEAKHAEAMAEAM@ThemeSettingsTelemetry@@SAXAEAJ$$QEAU_GUID@@AEAH2AEAK3$$QEAHAEAM5@Z
 *     ?AddFolder@CSlideshowSingleton@Personalization@SystemSettings@@UEAAJPEFBU_ITEMIDLIST@@@Z
 *     ?RemoveFolder@CSlideshowSingleton@Personalization@SystemSettings@@UEAAJPEAVCSlideshowFolder@23@@Z
 *     ?SetValue@CLockScreenBackground@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z
 *     ?SetValue@ColorSetting_RecentColors@Personalization@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z
 *     ?SetValue@ColorSetting_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z
 *     ?SetValue@CSlideshowSourceManager@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@@Z
 *     _lambda_8ab5dffe7a8360ea47c05a6ba7727371_::operator()
 *     _lambda_e572137770d1b0787e8723c2b44fbc19_::operator()
 * Callees:
 *     ?Instance@ThemeSettingsTelemetry@@KAPEAV1@XZ
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NE_K@Z
 */

char __fastcall ThemeSettingsTelemetry::IsEnabled()
{
  wil::TraceLoggingProvider *v0; // rax
  __int64 v1; // r8

  v0 = ThemeSettingsTelemetry::Instance();
  return wil::TraceLoggingProvider::IsEnabled_(v0, 0, v1);
}
