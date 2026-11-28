/*
 * XREFs of ??1ColorGetValue@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x180170774
 * Callers:
 *     ?GetValue@ColorSetting_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801738F0 (-GetValue@ColorSetting_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@.c)
 *     _SystemSettings::Personalization::ColorSetting_SuggestedColors::GetValue_::_1_::dtor$0 @ 0x1802BF632 (_SystemSettings--Personalization--ColorSetting_SuggestedColors--GetValue_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18005BDF0 (-Destroy@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_.c)
 */

void __fastcall PersonalizeSettingsTelemetry::ColorGetValue::~ColorGetValue(
        PersonalizeSettingsTelemetry::ColorGetValue *this)
{
  *(_QWORD *)this = &PersonalizeSettingsTelemetry::ColorGetValue::`vftable';
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
