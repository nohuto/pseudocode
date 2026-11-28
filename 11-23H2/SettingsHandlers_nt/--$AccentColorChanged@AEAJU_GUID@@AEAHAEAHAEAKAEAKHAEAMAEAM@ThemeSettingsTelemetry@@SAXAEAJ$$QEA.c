/*
 * XREFs of ??$AccentColorChanged@AEAJU_GUID@@AEAHAEAHAEAKAEAKHAEAMAEAM@ThemeSettingsTelemetry@@SAXAEAJ$$QEAU_GUID@@AEAH2AEAK3$$QEAHAEAM5@Z @ 0x180118ACC
 * Callers:
 *     ?SetValue@ColorSetting_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x18011F9F0 (-SetValue@ColorSetting_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAUIPropertyValue@F.c)
 * Callees:
 *     ?Instance@ThemeSettingsTelemetry@@KAPEAV1@XZ @ 0x18010C0BC (-Instance@ThemeSettingsTelemetry@@KAPEAV1@XZ.c)
 *     ?IsEnabled@ThemeSettingsTelemetry@@SA_NE_K@Z @ 0x18010C5C4 (-IsEnabled@ThemeSettingsTelemetry@@SA_NE_K@Z.c)
 *     ?AccentColorChanged_@ThemeSettingsTelemetry@@QEAAXJU_GUID@@IIKKHMM@Z @ 0x18011B40C (-AccentColorChanged_@ThemeSettingsTelemetry@@QEAAXJU_GUID@@IIKKHMM@Z.c)
 */

void __fastcall ThemeSettingsTelemetry::AccentColorChanged<long &,_GUID,int &,int &,unsigned long &,unsigned long &,int,float &,float &>(
        int *a1,
        struct _GUID *a2,
        unsigned int *a3,
        unsigned int *a4,
        unsigned int *a5,
        unsigned int *a6,
        int *a7,
        float *a8,
        float *a9)
{
  unsigned int v13; // r9d
  int v14; // edx
  struct _GUID v15; // [rsp+50h] [rbp-18h] BYREF

  if ( ThemeSettingsTelemetry::IsEnabled() )
  {
    ThemeSettingsTelemetry::Instance();
    v13 = *a3;
    v14 = *a1;
    v15 = *a2;
    ThemeSettingsTelemetry::AccentColorChanged_(
      (ThemeSettingsTelemetry *)*a5,
      v14,
      &v15,
      v13,
      *a4,
      *a5,
      *a6,
      *a7,
      *a8,
      *a9);
  }
}
