/*
 * XREFs of ??1SetCurrentThemeActivity@ThemeSettingsTelemetry@@QEAA@XZ @ 0x18017DE88
 * Callers:
 *     ?SetProperty@ThemeAction@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x18017E6E0 (-SetProperty@ThemeAction@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@.c)
 *     _SystemSettings::Personalization::ThemeAction::SetProperty_::_1_::dtor$2 @ 0x1802717B3 (_SystemSettings--Personalization--ThemeAction--SetProperty_--_1_--dtor$2.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800F9808 (-Destroy@-$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 */

void __fastcall ThemeSettingsTelemetry::SetCurrentThemeActivity::~SetCurrentThemeActivity(
        ThemeSettingsTelemetry::SetCurrentThemeActivity *this)
{
  *(_QWORD *)this = &ThemeSettingsTelemetry::SetCurrentThemeActivity::`vftable';
  wil::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ThemeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
