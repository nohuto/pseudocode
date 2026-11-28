/*
 * XREFs of ??1LockScreenWidgetPickerHandleNotification@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x180197B3C
 * Callers:
 *     ?HandleNotification@LockScreenWidgetPicker@Personalization@SystemSettings@@UEAAXULockScreenWidgetsNotification@23@@Z @ 0x1801A4C10 (-HandleNotification@LockScreenWidgetPicker@Personalization@SystemSettings@@UEAAXULockScreenWidge.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18019DFF4 (-Destroy@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflect.c)
 */

void __fastcall PersonalizeSettingsTelemetry::LockScreenWidgetPickerHandleNotification::~LockScreenWidgetPickerHandleNotification(
        PersonalizeSettingsTelemetry::LockScreenWidgetPickerHandleNotification *this)
{
  *(_QWORD *)this = &PersonalizeSettingsTelemetry::LockScreenWidgetPickerHandleNotification::`vftable';
  wil::ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
