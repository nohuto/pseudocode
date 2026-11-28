/*
 * XREFs of ??1BackgroundChooseBackgroundUpdateWallpaper@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x18015D38C
 * Callers:
 *     ?UpdateWallpaper@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJ_K@Z @ 0x18016A724 (-UpdateWallpaper@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJ_K@Z.c)
 *     _SystemSettings::Personalization::BackgroundChooseBackground::UpdateWallpaper_::_1_::dtor$0 @ 0x1802BF51D (_SystemSettings--Personalization--BackgroundChooseBackground--UpdateWallpaper_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18005BDF0 (-Destroy@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_.c)
 */

void __fastcall PersonalizeSettingsTelemetry::BackgroundChooseBackgroundUpdateWallpaper::~BackgroundChooseBackgroundUpdateWallpaper(
        PersonalizeSettingsTelemetry::BackgroundChooseBackgroundUpdateWallpaper *this)
{
  *(_QWORD *)this = &PersonalizeSettingsTelemetry::BackgroundChooseBackgroundUpdateWallpaper::`vftable';
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
