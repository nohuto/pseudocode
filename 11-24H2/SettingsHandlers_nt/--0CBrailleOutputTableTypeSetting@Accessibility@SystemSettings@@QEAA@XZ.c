/*
 * XREFs of ??0CBrailleOutputTableTypeSetting@Accessibility@SystemSettings@@QEAA@XZ @ 0x18007635C
 * Callers:
 *     ??$Make@VCBrailleOutputTableTypeSetting@Accessibility@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCBrailleOutputTableTypeSetting@Accessibility@SystemSettings@@@12@XZ @ 0x18007209C (--$Make@VCBrailleOutputTableTypeSetting@Accessibility@SystemSettings@@$$V@Details@WRL@Microsoft@.c)
 * Callees:
 *     memset_0 @ 0x18005EBBC (memset_0.c)
 *     ??0CBrailleTableTypeSetting@Accessibility@SystemSettings@@QEAA@XZ @ 0x1800765B8 (--0CBrailleTableTypeSetting@Accessibility@SystemSettings@@QEAA@XZ.c)
 *     ?Register@?$CSingletonHelper@AEAUBrailleSettingNotificationItem@Accessibility@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18008A2E4 (-Register@-$CSingletonHelper@AEAUBrailleSettingNotificationItem@Accessibility@SystemSettings@@@D.c)
 */

SystemSettings::Accessibility::CBrailleOutputTableTypeSetting *__fastcall SystemSettings::Accessibility::CBrailleOutputTableTypeSetting::CBrailleOutputTableTypeSetting(
        SystemSettings::Accessibility::CBrailleOutputTableTypeSetting *this)
{
  __int64 v2; // rcx

  memset_0(this, 0, 0xF0uLL);
  SystemSettings::Accessibility::CBrailleTableTypeSetting::CBrailleTableTypeSetting(this);
  *(_QWORD *)this = &SystemSettings::Accessibility::CBrailleOutputTableTypeSetting::`vftable';
  *((_QWORD *)this + 4) = &SystemSettings::Accessibility::CBrailleOutputTableTypeSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 5) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 6) = &SystemSettings::DataModel::CNarratorMathReadingSpeechRateSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 7) = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 8) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 9) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::Accessibility::BrailleSettingNotificationItem &>::Register(
    v2,
    this);
  return this;
}
