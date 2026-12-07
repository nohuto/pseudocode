/*
 * XREFs of ??1ThemeDownloadedFromStoreAndAppliedActivity@ThemeSettingsTelemetry@@QEAA@XZ
 * Callers:
 *     ?STAThreadProc@Personalization@SystemSettings@@YAKPEAX@Z
 *     _SystemSettings::Personalization::STAThreadProc_::_1_::dtor$1
 * Callees:
 *     ??1?$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ?Destroy@?$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 */

void __fastcall ThemeSettingsTelemetry::ThemeDownloadedFromStoreAndAppliedActivity::~ThemeDownloadedFromStoreAndAppliedActivity(
        volatile signed __int32 **this)
{
  *this = (volatile signed __int32 *)&ThemeSettingsTelemetry::ThemeDownloadedFromStoreAndAppliedActivity::`vftable';
  wil::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ThemeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
