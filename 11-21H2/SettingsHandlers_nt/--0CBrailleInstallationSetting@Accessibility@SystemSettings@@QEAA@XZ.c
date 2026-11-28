/*
 * XREFs of ??0CBrailleInstallationSetting@Accessibility@SystemSettings@@QEAA@XZ @ 0x18002B300
 * Callers:
 *     ??$Make@VCBrailleInstallationSetting@Accessibility@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCBrailleInstallationSetting@Accessibility@SystemSettings@@@12@XZ @ 0x180026FAC (--$Make@VCBrailleInstallationSetting@Accessibility@SystemSettings@@$$V@Details@WRL@Microsoft@@YA.c)
 * Callees:
 *     ??0CActionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18002AEF8 (--0CActionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?Register@?$CSingletonHelper@AEAUBrailleSettingNotificationItem@Accessibility@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180045444 (-Register@-$CSingletonHelper@AEAUBrailleSettingNotificationItem@Accessibility@SystemSettings@@@D.c)
 */

// Hidden C++ exception states: #wind=1
RTL_SRWLOCK *__fastcall SystemSettings::Accessibility::CBrailleInstallationSetting::CBrailleInstallationSetting(
        RTL_SRWLOCK *this)
{
  __int64 v2; // rcx

  this->Ptr = &SystemSettings::DataModel::CSingletonHelper<SInputMethodNotification &>::CCallback::`vftable';
  this[3].Ptr = 0LL;
  this[2].Ptr = &this[1];
  this[1].Ptr = &this[1];
  SystemSettings::DataModel::CActionSetting::CActionSetting(this + 4);
  this->Ptr = &SystemSettings::Accessibility::CBrailleInstallationSetting::`vftable';
  this[4].Ptr = &SystemSettings::Accessibility::CBrailleInstallationSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  this[5].Ptr = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  this[6].Ptr = &SystemSettings::DataModel::CLanguageKORIMELinkSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  this[7].Ptr = &SystemSettings::Speech::InstalledVoicesDescription::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  this[8].Ptr = &SystemSettings::Personalization::TouchKeyboard_Preview_Button::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  this[9].Ptr = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  LOWORD(this[31].Ptr) = 0;
  HIDWORD(this[31].Ptr) = -2147467259;
  LODWORD(this[32].Ptr) = 1;
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::Accessibility::BrailleSettingNotificationItem &>::Register(
    v2,
    this);
  return this;
}
