/*
 * XREFs of ??$Start@PEAG@LockScreenUserPinnedWidget@PersonalizeSettingsTelemetry@@SA?AV01@$$QEAPEAG@Z
 * Callers:
 *     SystemSettings::Personalization::LockScreenWidgetPicker::Open$_ResumeCoro$1
 *     SystemSettings::Personalization::LockScreenWidgetPicker::Open$_ResumeCoro$1_0
 * Callees:
 *     ??0?$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ?StartActivity@LockScreenUserPinnedWidget@PersonalizeSettingsTelemetry@@QEAAXPEBG@Z
 */

// Hidden C++ exception states: #wind=1
PersonalizeSettingsTelemetry::LockScreenUserPinnedWidget *__fastcall PersonalizeSettingsTelemetry::LockScreenUserPinnedWidget::Start<unsigned short *>(
        PersonalizeSettingsTelemetry::LockScreenUserPinnedWidget *this,
        const unsigned __int16 **a2)
{
  wil::ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    this,
    (__int64)"LockScreenUserPinnedWidget");
  *(_QWORD *)this = &PersonalizeSettingsTelemetry::LockScreenUserPinnedWidget::`vftable';
  PersonalizeSettingsTelemetry::LockScreenUserPinnedWidget::StartActivity(this, *a2);
  return this;
}
