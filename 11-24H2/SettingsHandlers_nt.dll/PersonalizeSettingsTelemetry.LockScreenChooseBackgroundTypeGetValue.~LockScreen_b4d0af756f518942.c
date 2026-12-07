/*
 * XREFs of ??1LockScreenChooseBackgroundTypeGetValue@PersonalizeSettingsTelemetry@@QEAA@XZ
 * Callers:
 *     ?GetValue@LockScreenChooseBackgroundType@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z
 *     _SystemSettings::Personalization::LockScreenChooseBackgroundType::GetValue_::_1_::dtor$0
 * Callees:
 *     ??1?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ?Destroy@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 */

void __fastcall PersonalizeSettingsTelemetry::LockScreenChooseBackgroundTypeGetValue::~LockScreenChooseBackgroundTypeGetValue(
        volatile signed __int32 **this)
{
  *this = (volatile signed __int32 *)&PersonalizeSettingsTelemetry::LockScreenChooseBackgroundTypeGetValue::`vftable';
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
