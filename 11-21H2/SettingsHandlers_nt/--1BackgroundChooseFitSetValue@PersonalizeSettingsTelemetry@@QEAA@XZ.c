/*
 * XREFs of ??1BackgroundChooseFitSetValue@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x1800F8720
 * Callers:
 *     _SystemSettings::Personalization::BackgroundChooseFit::SetValue_::_1_::dtor$0 @ 0x180241FFC (_SystemSettings--Personalization--BackgroundChooseFit--SetValue_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800F960C (-Destroy@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_.c)
 */

void __fastcall PersonalizeSettingsTelemetry::BackgroundChooseFitSetValue::~BackgroundChooseFitSetValue(
        PersonalizeSettingsTelemetry::BackgroundChooseFitSetValue *this)
{
  *(_QWORD *)this = &PersonalizeSettingsTelemetry::BackgroundChooseFitSetValue::`vftable';
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
