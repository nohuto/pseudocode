/*
 * XREFs of ??1BackgroundColorGetValue@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x18015D4A8
 * Callers:
 *     ?GetValue@Background_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801628F0 (-GetValue@Background_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@.c)
 *     _SystemSettings::Personalization::Background_SuggestedColors::GetValue_::_1_::dtor$0 @ 0x1802BF23F (_SystemSettings--Personalization--Background_SuggestedColors--GetValue_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18005BDF0 (-Destroy@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_.c)
 */

void __fastcall PersonalizeSettingsTelemetry::BackgroundColorGetValue::~BackgroundColorGetValue(
        PersonalizeSettingsTelemetry::BackgroundColorGetValue *this)
{
  *(_QWORD *)this = &PersonalizeSettingsTelemetry::BackgroundColorGetValue::`vftable';
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
