/*
 * XREFs of ??1MagnifierTextInsertionPointTrackingSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800725E4
 * Callers:
 *     ??_EMagnifierTextInsertionPointTrackingSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180072820 (--_EMagnifierTextInsertionPointTrackingSetting@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Unregister@?$CSingletonHelper@_N@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180023E08 (-Unregister@-$CSingletonHelper@_N@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z.c)
 */

void __fastcall SystemSettings::DataModel::MagnifierTextInsertionPointTrackingSetting::~MagnifierTextInsertionPointTrackingSetting(
        RTL_SRWLOCK *this)
{
  this->Ptr = &SystemSettings::DataModel::MagnifierTextInsertionPointTrackingSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  this[1].Ptr = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  this[2].Ptr = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  this[3].Ptr = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  this[4].Ptr = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  this[5].Ptr = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  this[26].Ptr = &SystemSettings::DataModel::MagnifierTextInsertionPointTrackingSetting::`vftable';
  SystemSettings::DataModel::CSingletonHelper<bool>::Unregister((__int64)pData, this + 26);
  SystemSettings::DataModel::CInBoxATRegListSetting::~CInBoxATRegListSetting((SystemSettings::DataModel::CInBoxATRegListSetting *)this);
}
