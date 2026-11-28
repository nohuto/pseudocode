/*
 * XREFs of ??1CTrayIconList@NotificationsDataModel@SystemSettings@@UEAA@XZ @ 0x18010F3D8
 * Callers:
 *     ??_ECTrayIconList@NotificationsDataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18010F730 (--_ECTrayIconList@NotificationsDataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Unregister@?$CSingletonHelper@W4SettingsACCRefreshClass@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18006DA7C (-Unregister@-$CSingletonHelper@W4SettingsACCRefreshClass@DataModel@SystemSettings@@@DataModel@Sy.c)
 *     ??1CTrayIconListHelper@NotificationsDataModel@SystemSettings@@UEAA@XZ @ 0x18010F4A0 (--1CTrayIconListHelper@NotificationsDataModel@SystemSettings@@UEAA@XZ.c)
 */

void __fastcall SystemSettings::NotificationsDataModel::CTrayIconList::~CTrayIconList(
        SystemSettings::NotificationsDataModel::CTrayIconList *this)
{
  unsigned __int64 v2; // rcx
  CO_MTA_USAGE_COOKIE v3; // rcx

  *(_QWORD *)this = &SystemSettings::NotificationsDataModel::CTrayIconList::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::NotificationsDataModel::CTrayIconList::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::NotificationsDataModel::CTrayIconList::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::NotificationsDataModel::CTrayIconList::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 29) = &SystemSettings::DataModel::CMagnifierSpeedSetting::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<unsigned long>::CNoCallback'};
  v2 = (unsigned __int64)this + 264;
  *(_QWORD *)v2 = &SystemSettings::NotificationsDataModel::CTrayIconList::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::NotificationsDataModel::CTrayAppInfo *>::CCallback'};
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::SettingsACCRefreshClass>::Unregister(
    (__int64)this + 312,
    (RTL_SRWLOCK *)(v2 & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)));
  v3 = (CO_MTA_USAGE_COOKIE)*((_QWORD *)this + 38);
  if ( v3 )
  {
    CoDecrementMTAUsage(v3);
    *((_QWORD *)this + 38) = 0LL;
  }
  SystemSettings::NotificationsDataModel::CTrayIconListHelper::~CTrayIconListHelper((SystemSettings::NotificationsDataModel::CTrayIconList *)((char *)this + 312));
  SystemSettings::DataModel::CCollectionSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::~CCollectionSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>((volatile signed __int64 **)this);
}
