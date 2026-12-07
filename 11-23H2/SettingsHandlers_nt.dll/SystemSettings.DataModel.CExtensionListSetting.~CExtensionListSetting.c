/*
 * XREFs of ??1CExtensionListSetting@DataModel@SystemSettings@@UEAA@XZ
 * Callers:
 *     ??_ECExtensionListSetting@DataModel@SystemSettings@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$CCollectionSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@UEAA@XZ
 *     ??1CAppListHelper@StorageSenseHandlers@SystemSettings@@UEAA@XZ
 *     ?Unregister@?$CSingletonHelper@PEAUAppEnumNotification@StorageSenseHandlers@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z
 */

void __fastcall SystemSettings::DataModel::CExtensionListSetting::~CExtensionListSetting(RTL_SRWLOCK *this)
{
  SystemSettings::StorageSenseHandlers::CAppListHelper *v2; // rdi
  CO_MTA_USAGE_COOKIE Ptr; // rcx

  this->Ptr = &SystemSettings::DataModel::CExtensionListSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  this[1].Ptr = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  this[2].Ptr = &SystemSettings::DataModel::CExtensionListSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  this[3].Ptr = &SystemSettings::DataModel::CExtensionListSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  this[4].Ptr = &SystemSettings::DataModel::CExtensionListSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  this[5].Ptr = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  this[29].Ptr = &SystemSettings::DataModel::CExtensionListSetting::`vftable';
  v2 = (SystemSettings::StorageSenseHandlers::CAppListHelper *)&this[35];
  if ( LOBYTE(this[33].Ptr) )
  {
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::StorageSenseHandlers::AppEnumNotification *>::Unregister(
      (__int64)&this[35],
      this + 29);
  }
  Ptr = (CO_MTA_USAGE_COOKIE)this[34].Ptr;
  if ( Ptr )
  {
    CoDecrementMTAUsage(Ptr);
    this[34].Ptr = 0LL;
  }
  SystemSettings::StorageSenseHandlers::CAppListHelper::~CAppListHelper(v2);
  SystemSettings::DataModel::CCollectionSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::~CCollectionSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>((SystemSettings::DataModel::CSettingBase *)this);
}
