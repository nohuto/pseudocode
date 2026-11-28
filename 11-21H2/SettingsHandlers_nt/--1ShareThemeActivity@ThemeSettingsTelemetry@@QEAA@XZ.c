/*
 * XREFs of ??1ShareThemeActivity@ThemeSettingsTelemetry@@QEAA@XZ @ 0x180134B8C
 * Callers:
 *     _SystemSettings::Personalization::ThemeAction::SetProperty_::_1_::dtor$4 @ 0x1802439D9 (_SystemSettings--Personalization--ThemeAction--SetProperty_--_1_--dtor$4.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800F9844 (-Destroy@-$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 */

void __fastcall ThemeSettingsTelemetry::ShareThemeActivity::~ShareThemeActivity(
        ThemeSettingsTelemetry::ShareThemeActivity *this)
{
  *(_QWORD *)this = &ThemeSettingsTelemetry::ShareThemeActivity::`vftable';
  wil::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ThemeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
