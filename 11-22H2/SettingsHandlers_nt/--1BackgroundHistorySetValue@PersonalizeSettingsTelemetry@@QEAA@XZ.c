/*
 * XREFs of ??1BackgroundHistorySetValue@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x1801164F4
 * Callers:
 *     ?SetValue@BackgroundHistory@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x180116DA0 (-SetValue@BackgroundHistory@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z.c)
 *     _SystemSettings::Personalization::BackgroundHistory::SetValue_::_1_::dtor$0 @ 0x18026AFBB (_SystemSettings--Personalization--BackgroundHistory--SetValue_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1801088C4 (-Destroy@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflect.c)
 */

void __fastcall PersonalizeSettingsTelemetry::BackgroundHistorySetValue::~BackgroundHistorySetValue(
        PersonalizeSettingsTelemetry::BackgroundHistorySetValue *this)
{
  *(_QWORD *)this = &PersonalizeSettingsTelemetry::BackgroundHistorySetValue::`vftable';
  wil::ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
