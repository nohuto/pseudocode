/*
 * XREFs of ??1CTrayIconListItem@NotificationsDataModel@SystemSettings@@UEAA@XZ
 * Callers:
 *     ??_GCTrayIconListItem@NotificationsDataModel@SystemSettings@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$CGenericAsyncHelper@VCDwordRangeSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ
 *     ?Unregister@?$CSingletonHelper@PEAUAppEnumNotification@StorageSenseHandlers@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z
 *     ?Unregister@?$CSingletonHelper@W4SettingsACCRefreshClass@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z
 */

void __fastcall SystemSettings::NotificationsDataModel::CTrayIconListItem::~CTrayIconListItem(
        SystemSettings::NotificationsDataModel::CTrayIconListItem *this)
{
  unsigned __int64 v2; // rbx

  *(_QWORD *)this = &SystemSettings::NotificationsDataModel::CTrayIconListItem::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::NotificationsDataModel::CTrayIconListItem::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::NotificationsDataModel::CTrayIconListItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::NotificationsDataModel::CTrayIconListItem::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 30) = &SystemSettings::DataModel::CMagnifierSpeedSetting::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<unsigned long>::CNoCallback'};
  v2 = (unsigned __int64)this + 272;
  *((_QWORD *)this + 34) = &SystemSettings::NotificationsDataModel::CTrayIconListItem::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<unsigned long>::CCallback'};
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::StorageSenseHandlers::AppEnumNotification *>::Unregister(
    (__int64)&SystemSettings::NotificationsDataModel::g_TraySettingsSingleton,
    (RTL_SRWLOCK *)(((unsigned __int64)this + 240) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)));
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::SettingsACCRefreshClass>::Unregister(
    (__int64)&SystemSettings::NotificationsDataModel::g_TrayEnabledSingleton,
    (RTL_SRWLOCK *)(v2 & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)));
  SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CDwordRangeSetting>::~CGenericAsyncHelper<SystemSettings::DataModel::CDwordRangeSetting>(this);
}
