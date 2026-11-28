/*
 * XREFs of ??0LaunchSoundOutputSettings@ContinuumSetting@SystemSettings@@QEAA@XZ @ 0x1801D2284
 * Callers:
 *     ??$Make@VLaunchRearrangeDisplaysSettings@ContinuumSetting@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VLaunchRearrangeDisplaysSettings@ContinuumSetting@SystemSettings@@@12@XZ @ 0x1801D1380 (--$Make@VLaunchRearrangeDisplaysSettings@ContinuumSetting@SystemSettings@@$$V@Details@WRL@Micros.c)
 *     ??$Make@VLaunchSoundOutputSettings@ContinuumSetting@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VLaunchSoundOutputSettings@ContinuumSetting@SystemSettings@@@12@XZ @ 0x1801D1414 (--$Make@VLaunchSoundOutputSettings@ContinuumSetting@SystemSettings@@$$V@Details@WRL@Microsoft@@Y.c)
 * Callees:
 *     ??0CActionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180032DF0 (--0CActionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?Register@?$CSingletonHelper@W4ContinuumNotifyType@ContinuumSetting@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1801D67E8 (-Register@-$CSingletonHelper@W4ContinuumNotifyType@ContinuumSetting@SystemSettings@@@DataModel@S.c)
 */

SystemSettings::ContinuumSetting::LaunchSoundOutputSettings *__fastcall SystemSettings::ContinuumSetting::LaunchSoundOutputSettings::LaunchSoundOutputSettings(
        SystemSettings::ContinuumSetting::LaunchSoundOutputSettings *this)
{
  __int64 v2; // rcx

  SystemSettings::DataModel::CActionSetting::CActionSetting(this);
  *((_QWORD *)this + 30) = 0LL;
  *((_QWORD *)this + 29) = (char *)this + 224;
  *((_QWORD *)this + 28) = (char *)this + 224;
  *(_QWORD *)this = &SystemSettings::ContinuumSetting::LaunchSoundOutputSettings::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CLanguageKORIMELinkSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::Speech::InstalledVoicesDescription::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Personalization::TextInput_CustomTheme_TouchKeyboard_Preview_Button::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 27) = &SystemSettings::ContinuumSetting::LaunchConnectApp::`vftable';
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::ContinuumSetting::ContinuumNotifyType>::Register(v2);
  return this;
}
