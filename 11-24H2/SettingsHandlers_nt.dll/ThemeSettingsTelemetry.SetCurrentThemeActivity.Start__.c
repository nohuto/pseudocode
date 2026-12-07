/*
 * XREFs of ??$Start@$$V@SetCurrentThemeActivity@ThemeSettingsTelemetry@@SA?AV01@XZ
 * Callers:
 *     ?SetProperty@ThemeAction@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z
 * Callees:
 *     ??0?$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ?StartActivity@SetCurrentThemeActivity@ThemeSettingsTelemetry@@QEAAXXZ
 */

ThemeSettingsTelemetry::SetCurrentThemeActivity *__fastcall ThemeSettingsTelemetry::SetCurrentThemeActivity::Start<>(
        ThemeSettingsTelemetry::SetCurrentThemeActivity *this)
{
  wil::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)this,
    (__int64)"SetCurrentThemeActivity");
  *(_QWORD *)this = &ThemeSettingsTelemetry::SetCurrentThemeActivity::`vftable';
  ThemeSettingsTelemetry::SetCurrentThemeActivity::StartActivity(this);
  return this;
}
