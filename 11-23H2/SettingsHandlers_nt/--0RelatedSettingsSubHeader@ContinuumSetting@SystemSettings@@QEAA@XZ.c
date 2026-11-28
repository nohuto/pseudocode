/*
 * XREFs of ??0RelatedSettingsSubHeader@ContinuumSetting@SystemSettings@@QEAA@XZ @ 0x1801D1FBC
 * Callers:
 *     ??$Make@VDiscoverabilitySubHeader@ContinuumSetting@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VDiscoverabilitySubHeader@ContinuumSetting@SystemSettings@@@12@XZ @ 0x1801D1004 (--$Make@VDiscoverabilitySubHeader@ContinuumSetting@SystemSettings@@$$V@Details@WRL@Microsoft@@YA.c)
 *     ??$Make@VRelatedSettingsSubHeader@ContinuumSetting@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VRelatedSettingsSubHeader@ContinuumSetting@SystemSettings@@@12@XZ @ 0x1801D15D0 (--$Make@VRelatedSettingsSubHeader@ContinuumSetting@SystemSettings@@$$V@Details@WRL@Microsoft@@YA.c)
 * Callees:
 *     ??0CDisplayStringSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18005E204 (--0CDisplayStringSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?Register@?$CSingletonHelper@W4ContinuumNotifyType@ContinuumSetting@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1801D67E8 (-Register@-$CSingletonHelper@W4ContinuumNotifyType@ContinuumSetting@SystemSettings@@@DataModel@S.c)
 */

SystemSettings::ContinuumSetting::RelatedSettingsSubHeader *__fastcall SystemSettings::ContinuumSetting::RelatedSettingsSubHeader::RelatedSettingsSubHeader(
        SystemSettings::ContinuumSetting::RelatedSettingsSubHeader *this)
{
  __int64 v2; // rcx

  SystemSettings::DataModel::CDisplayStringSetting::CDisplayStringSetting(this);
  *((_QWORD *)this + 29) = 0LL;
  *((_QWORD *)this + 28) = (char *)this + 216;
  *((_QWORD *)this + 27) = (char *)this + 216;
  *(_QWORD *)this = &SystemSettings::ContinuumSetting::DiscoverabilitySubHeader::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCanLocateString::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::ContinuumSetting::WDIWarning::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::DataModel::CLocationOffString::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 26) = &SystemSettings::ContinuumSetting::PinMode::`vftable';
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::ContinuumSetting::ContinuumNotifyType>::Register(v2);
  return this;
}
