/*
 * XREFs of ??1CMagnifierFullScreenTrackingSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x180072388
 * Callers:
 *     ??_GCMagnifierFullScreenTrackingSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800726A0 (--_GCMagnifierFullScreenTrackingSetting@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Unregister@?$CSingletonHelper@_N@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180023E08 (-Unregister@-$CSingletonHelper@_N@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z.c)
 */

void __fastcall SystemSettings::DataModel::CMagnifierFullScreenTrackingSetting::~CMagnifierFullScreenTrackingSetting(
        RTL_SRWLOCK *this)
{
  this->Ptr = &SystemSettings::DataModel::CMagnifierFullScreenTrackingSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  this[1].Ptr = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  this[2].Ptr = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  this[3].Ptr = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  this[4].Ptr = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  this[5].Ptr = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  this[26].Ptr = &SystemSettings::DataModel::MagnifierTextInsertionPointTrackingSetting::`vftable';
  SystemSettings::DataModel::CSingletonHelper<bool>::Unregister((__int64)pData, this + 26);
  SystemSettings::DataModel::CInBoxATRegListSetting::~CInBoxATRegListSetting((SystemSettings::DataModel::CInBoxATRegListSetting *)this);
}
