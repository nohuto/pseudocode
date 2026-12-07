/*
 * XREFs of ??1SetStartImageFromPicker@ThemeSettingsTelemetry@@QEAA@XZ
 * Callers:
 *     ?_SetImage@CBackgroundPicker@DataModel@SystemSettings@@EEAAJPEAUHWND__@@PEAUIStorageFile@Storage@Windows@@@Z
 *     _SystemSettings::DataModel::CBackgroundPicker::_SetImage_::_1_::dtor$0
 * Callees:
 *     ??1?$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ?Destroy@?$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 */

void __fastcall ThemeSettingsTelemetry::SetStartImageFromPicker::~SetStartImageFromPicker(
        ThemeSettingsTelemetry::SetStartImageFromPicker *this)
{
  *(_QWORD *)this = &ThemeSettingsTelemetry::SetStartImageFromPicker::`vftable';
  wil::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ThemeSettingsLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
