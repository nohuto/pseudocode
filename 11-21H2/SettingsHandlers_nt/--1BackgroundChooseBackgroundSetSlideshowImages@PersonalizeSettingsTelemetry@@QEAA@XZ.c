/*
 * XREFs of ??1BackgroundChooseBackgroundSetSlideshowImages@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x1800F85A4
 * Callers:
 *     _SystemSettings::Personalization::BackgroundChooseBackground::SetSlideshowImages_::_1_::dtor$0 @ 0x180241FA2 (_SystemSettings--Personalization--BackgroundChooseBackground--SetSlideshowImages_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800F9728 (-Destroy@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_.c)
 */

void __fastcall PersonalizeSettingsTelemetry::BackgroundChooseBackgroundSetSlideshowImages::~BackgroundChooseBackgroundSetSlideshowImages(
        PersonalizeSettingsTelemetry::BackgroundChooseBackgroundSetSlideshowImages *this)
{
  *(_QWORD *)this = &PersonalizeSettingsTelemetry::BackgroundChooseBackgroundSetSlideshowImages::`vftable';
  wil::ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
