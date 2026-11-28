/*
 * XREFs of ??1BackgroundChooseFitGetPossibleValues@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x1801061D8
 * Callers:
 *     ?GetPossibleValues@BackgroundChooseFit@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180109E30 (-GetPossibleValues@BackgroundChooseFit@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@.c)
 *     _SystemSettings::Personalization::BackgroundChooseFit::GetPossibleValues_::_1_::dtor$0 @ 0x18026A6BC (_SystemSettings--Personalization--BackgroundChooseFit--GetPossibleValues_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18010881C (-Destroy@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_.c)
 */

void __fastcall PersonalizeSettingsTelemetry::BackgroundChooseFitGetPossibleValues::~BackgroundChooseFitGetPossibleValues(
        PersonalizeSettingsTelemetry::BackgroundChooseFitGetPossibleValues *this)
{
  *(_QWORD *)this = &PersonalizeSettingsTelemetry::BackgroundChooseFitGetPossibleValues::`vftable';
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
