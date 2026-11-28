/*
 * XREFs of ??1LockScreenWidgetsListHandleNotification@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x180140058
 * Callers:
 *     ?HandleNotification@LockScreenWidgetsList@Personalization@SystemSettings@@UEAAXULockScreenWidgetsNotification@23@@Z @ 0x180149440 (-HandleNotification@LockScreenWidgetsList@Personalization@SystemSettings@@UEAAXULockScreenWidget.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1801441D8 (-Destroy@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflect.c)
 */

void __fastcall PersonalizeSettingsTelemetry::LockScreenWidgetsListHandleNotification::~LockScreenWidgetsListHandleNotification(
        PersonalizeSettingsTelemetry::LockScreenWidgetsListHandleNotification *this)
{
  *(_QWORD *)this = &PersonalizeSettingsTelemetry::LockScreenWidgetsListHandleNotification::`vftable';
  wil::ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
