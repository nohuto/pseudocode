/*
 * XREFs of ??$RecentColorPaletteInvoked@AEAJU_GUID@@AEAHAEAHAEAKAEAKHAEAMAEAM@ThemeSettingsTelemetry@@SAXAEAJ$$QEAU_GUID@@AEAH2AEAK3$$QEAHAEAM5@Z
 * Callers:
 *     ?SetValue@ColorSetting_RecentColors@Personalization@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z
 * Callees:
 *     ?Instance@ThemeSettingsTelemetry@@KAPEAV1@XZ
 *     ?IsEnabled@ThemeSettingsTelemetry@@SA_NE_K@Z
 *     ?RecentColorPaletteInvoked_@ThemeSettingsTelemetry@@QEAAXJAEBU_GUID@@IIKKHMM@Z
 */

void __fastcall ThemeSettingsTelemetry::RecentColorPaletteInvoked<long &,_GUID,int &,int &,unsigned long &,unsigned long &,int,float &,float &>(
        int *a1,
        const struct _GUID *a2,
        int *a3,
        unsigned int *a4,
        unsigned int *a5,
        unsigned int *a6,
        int *a7,
        float *a8,
        float *a9)
{
  if ( ThemeSettingsTelemetry::IsEnabled() )
  {
    ThemeSettingsTelemetry::Instance();
    ThemeSettingsTelemetry::RecentColorPaletteInvoked_(
      (ThemeSettingsTelemetry *)*a5,
      *a1,
      a2,
      *a3,
      *a4,
      *a5,
      *a6,
      *a7,
      *a8,
      *a9);
  }
}
