/*
 * XREFs of ??1SlideshowShuffleChanged@ThemeSettingsTelemetry@@QEAA@XZ @ 0x180106764
 * Callers:
 *     ?SetValue@BackgroundSlideshowShuffle@Personalization@SystemSettings@@UEAAJ_N@Z @ 0x180110340 (-SetValue@BackgroundSlideshowShuffle@Personalization@SystemSettings@@UEAAJ_N@Z.c)
 *     _SystemSettings::Personalization::BackgroundSlideshowShuffle::SetValue_::_1_::dtor$0 @ 0x18026AC21 (_SystemSettings--Personalization--BackgroundSlideshowShuffle--SetValue_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800F9808 (-Destroy@-$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 */

void __fastcall ThemeSettingsTelemetry::SlideshowShuffleChanged::~SlideshowShuffleChanged(
        ThemeSettingsTelemetry::SlideshowShuffleChanged *this)
{
  *(_QWORD *)this = &ThemeSettingsTelemetry::SlideshowShuffleChanged::`vftable';
  wil::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ThemeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
