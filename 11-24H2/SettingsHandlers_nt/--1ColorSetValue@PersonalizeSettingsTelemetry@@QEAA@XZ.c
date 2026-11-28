/*
 * XREFs of ??1ColorSetValue@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x1801707A0
 * Callers:
 *     ?SetValue@ColorSetting_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180175390 (-SetValue@ColorSetting_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAUIPropertyValue@F.c)
 *     ?SetValue@ColorSetting_RecentColors@Personalization@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801773E0 (-SetValue@ColorSetting_RecentColors@Personalization@SystemSettings@@UEAAJPEAUIPropertyValue@Foun.c)
 *     _SystemSettings::Personalization::ColorSetting_SuggestedColors::SetValue_::_1_::dtor$0 @ 0x1802BF695 (_SystemSettings--Personalization--ColorSetting_SuggestedColors--SetValue_--_1_--dtor$0.c)
 *     _SystemSettings::Personalization::ColorSetting_RecentColors::SetValue_::_1_::dtor$0 @ 0x1802BF6A7 (_SystemSettings--Personalization--ColorSetting_RecentColors--SetValue_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18005BDF0 (-Destroy@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_.c)
 */

void __fastcall PersonalizeSettingsTelemetry::ColorSetValue::~ColorSetValue(
        PersonalizeSettingsTelemetry::ColorSetValue *this)
{
  *(_QWORD *)this = &PersonalizeSettingsTelemetry::ColorSetValue::`vftable';
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
