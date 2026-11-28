/*
 * XREFs of ??1LockScreenUserPinnedWidget@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x18013FAC4
 * Callers:
 *     SystemSettings::Personalization::LockScreenWidgetPicker::Open$_ResumeCoro$1 @ 0x18014CFD0 (SystemSettings--Personalization--LockScreenWidgetPicker--Open$_ResumeCoro$1.c)
 *     _SystemSettings::Personalization::LockScreenWidgetPicker::Open$_ResumeCoro$1_::_1_::dtor$6 @ 0x18026E596 (_SystemSettings--Personalization--LockScreenWidgetPicker--Open$_ResumeCoro$1_--_1_--dtor$6.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1801441D8 (-Destroy@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflect.c)
 */

void __fastcall PersonalizeSettingsTelemetry::LockScreenUserPinnedWidget::~LockScreenUserPinnedWidget(
        PersonalizeSettingsTelemetry::LockScreenUserPinnedWidget *this)
{
  *(_QWORD *)this = &PersonalizeSettingsTelemetry::LockScreenUserPinnedWidget::`vftable';
  wil::ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
