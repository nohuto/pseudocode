/*
 * XREFs of ??0AltTabFilter@VirtualDesktops@SystemSettings@@QEAA@XZ
 * Callers:
 *     ??$Make@VAltTabFilter@VirtualDesktops@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VAltTabFilter@VirtualDesktops@SystemSettings@@@12@XZ
 * Callees:
 *     ??0CListSetting@DataModel@SystemSettings@@QEAA@XZ
 *     ??0cloud_store@wil@@QEAA@W4PartitionKind@Cloud@Storage@Internal@Windows@@PEBG1W4CloudStoreOptions@3456@II@Z
 */

// Hidden C++ exception states: #wind=1
SystemSettings::VirtualDesktops::AltTabFilter *__fastcall SystemSettings::VirtualDesktops::AltTabFilter::AltTabFilter(
        SystemSettings::VirtualDesktops::AltTabFilter *this)
{
  SystemSettings::DataModel::CListSetting::CListSetting(this);
  *(_QWORD *)this = &SystemSettings::VirtualDesktops::AltTabFilter::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  wil::cloud_store::cloud_store((__int64)this + 208);
  return this;
}
