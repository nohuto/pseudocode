/*
 * XREFs of ??1CRestartWindowsAfterBrailleFodInstallSetting@Accessibility@SystemSettings@@UEAA@XZ @ 0x180077DD0
 * Callers:
 *     ??_ECRestartWindowsAfterBrailleFodInstallSetting@Accessibility@SystemSettings@@UEAAPEAXI@Z @ 0x180078EBC (--_ECRestartWindowsAfterBrailleFodInstallSetting@Accessibility@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Unregister@?$CSingletonHelper@AEAUBrailleSettingNotificationItem@Accessibility@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18008D884 (-Unregister@-$CSingletonHelper@AEAUBrailleSettingNotificationItem@Accessibility@SystemSettings@@.c)
 */

void __fastcall SystemSettings::Accessibility::CRestartWindowsAfterBrailleFodInstallSetting::~CRestartWindowsAfterBrailleFodInstallSetting(
        SystemSettings::Accessibility::CRestartWindowsAfterBrailleFodInstallSetting *this)
{
  SystemSettings::DataModel::CSettingBase *v1; // rbx

  *(_QWORD *)this = &SystemSettings::Accessibility::CRestartWindowsAfterBrailleFodInstallSetting::`vftable';
  v1 = (SystemSettings::Accessibility::CRestartWindowsAfterBrailleFodInstallSetting *)((char *)this + 32);
  *((_QWORD *)this + 4) = &SystemSettings::Accessibility::CRestartWindowsAfterBrailleFodInstallSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 5) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 6) = &SystemSettings::DataModel::CLanguageKORIMELinkSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 7) = &SystemSettings::Speech::InstalledVoicesDescription::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 8) = &SystemSettings::Personalization::TextInput_CustomTheme_TouchKeyboard_Preview_Button::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 9) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::Accessibility::BrailleSettingNotificationItem &>::Unregister(
    this,
    this);
  SystemSettings::DataModel::CActionSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::~CActionSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>(v1);
}
