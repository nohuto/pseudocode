/*
 * XREFs of ??1CEnrollmentProfileSetting@WorkplaceHandlers@SystemSettings@@UEAA@XZ @ 0x1801628D4
 * Callers:
 *     ??_GCEnrollmentProfileSetting@WorkplaceHandlers@SystemSettings@@UEAAPEAXI@Z @ 0x180162ED0 (--_GCEnrollmentProfileSetting@WorkplaceHandlers@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Unregister@?$CSingletonHelper@_N@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180023E08 (-Unregister@-$CSingletonHelper@_N@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::WorkplaceHandlers::CEnrollmentProfileSetting::~CEnrollmentProfileSetting(
        RTL_SRWLOCK *this)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  __int64 v4; // r9
  PVOID Ptr; // rcx
  PVOID v6; // rcx
  PVOID v7; // rcx
  PVOID v8; // rcx

  this->Ptr = &SystemSettings::WorkplaceHandlers::CEnrollmentProfileSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  this[1].Ptr = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  this[2].Ptr = &SystemSettings::WorkplaceHandlers::CEnrollmentProfileSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  this[3].Ptr = &SystemSettings::WorkplaceHandlers::CEnrollmentProfileSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  this[4].Ptr = &SystemSettings::WorkplaceHandlers::CEnrollmentProfileSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  this[5].Ptr = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  this[27].Ptr = &SystemSettings::WorkplaceHandlers::CEnrollmentProfileSetting::`vftable';
  SystemSettings::DataModel::CSingletonHelper<bool>::Unregister(
    (__int64)&SystemSettings::DataModel::CCorpDeviceNotificationSingleton::_corpDeviceNotificationInstance,
    this + 27);
  Ptr = this[38].Ptr;
  if ( Ptr )
  {
    CoTaskMemFree(Ptr);
    this[38].Ptr = 0LL;
  }
  this[39].Ptr = 0LL;
  this[40].Ptr = 0LL;
  v6 = this[35].Ptr;
  if ( v6 )
  {
    CoTaskMemFree(v6);
    this[35].Ptr = 0LL;
  }
  this[36].Ptr = 0LL;
  this[37].Ptr = 0LL;
  v7 = this[32].Ptr;
  if ( v7 )
  {
    CoTaskMemFree(v7);
    this[32].Ptr = 0LL;
  }
  this[33].Ptr = 0LL;
  this[34].Ptr = 0LL;
  v8 = this[26].Ptr;
  if ( v8 )
  {
    this[26].Ptr = 0LL;
    (*(void (__fastcall **)(PVOID))(*(_QWORD *)v8 + 16LL))(v8);
  }
  SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>::~CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>(
    this,
    v2,
    v3,
    v4);
}
