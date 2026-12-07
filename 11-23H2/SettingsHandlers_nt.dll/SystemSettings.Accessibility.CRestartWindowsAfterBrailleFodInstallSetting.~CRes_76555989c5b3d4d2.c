/*
 * XREFs of ??1CRestartWindowsAfterBrailleFodInstallSetting@Accessibility@SystemSettings@@UEAA@XZ
 * Callers:
 *     ??_ECRestartWindowsAfterBrailleFodInstallSetting@Accessibility@SystemSettings@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$CActionSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@UEAA@XZ
 *     ?Unregister@?$CSingletonHelper@AEAUBrailleSettingNotificationItem@Accessibility@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z
 */

void __fastcall SystemSettings::Accessibility::CRestartWindowsAfterBrailleFodInstallSetting::~CRestartWindowsAfterBrailleFodInstallSetting(
        _RTL_CRITICAL_SECTION *this)
{
  SystemSettings::DataModel::CSettingBase *p_SpinCount; // rbx

  this->DebugInfo = (PRTL_CRITICAL_SECTION_DEBUG)&SystemSettings::Accessibility::CRestartWindowsAfterBrailleFodInstallSetting::`vftable';
  p_SpinCount = (SystemSettings::DataModel::CSettingBase *)&this->SpinCount;
  this->SpinCount = (ULONG_PTR)&SystemSettings::Accessibility::CRestartWindowsAfterBrailleFodInstallSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  this[1].DebugInfo = (PRTL_CRITICAL_SECTION_DEBUG)&SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *(_QWORD *)&this[1].LockCount = &SystemSettings::DataModel::CLanguageKORIMELinkSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  this[1].OwningThread = &SystemSettings::Speech::InstalledVoicesDescription::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  this[1].LockSemaphore = &SystemSettings::Personalization::TextInput_CustomTheme_TouchKeyboard_Preview_Button::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  this[1].SpinCount = (ULONG_PTR)&SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::Accessibility::BrailleSettingNotificationItem &>::Unregister(
    this,
    (RTL_SRWLOCK *)this);
  SystemSettings::DataModel::CActionSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::~CActionSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>(p_SpinCount);
}
