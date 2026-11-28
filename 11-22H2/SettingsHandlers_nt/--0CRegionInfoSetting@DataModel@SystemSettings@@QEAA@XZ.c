/*
 * XREFs of ??0CRegionInfoSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800D7ECC
 * Callers:
 *     ??$Make@VCRegionInfoSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCRegionInfoSetting@DataModel@SystemSettings@@@12@XZ @ 0x1800D5C80 (--$Make@VCRegionInfoSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@V.c)
 * Callees:
 *     ??0CLabeledStringSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18008761C (--0CLabeledStringSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

SystemSettings::DataModel::CRegionInfoSetting *__fastcall SystemSettings::DataModel::CRegionInfoSetting::CRegionInfoSetting(
        SystemSettings::DataModel::CRegionInfoSetting *this)
{
  SystemSettings::DataModel::CLabeledStringSetting::CLabeledStringSetting(this);
  *(_QWORD *)this = &SystemSettings::DataModel::CRegionInfoSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CPCSystemPenAndTouchStatus::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CRegionInfoSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::RemoteDesktopHandlers::RemoteDesktopPCDomainHandler::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  return this;
}
