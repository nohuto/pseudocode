/*
 * XREFs of ??1RadialControllerRemoveAppSetting@RadialControllerSettings@SystemSettings@@UEAA@XZ @ 0x1801AA9C0
 * Callers:
 *     ??_GRadialControllerRemoveAppSetting@RadialControllerSettings@SystemSettings@@UEAAPEAXI@Z @ 0x1801AAE44 (--_GRadialControllerRemoveAppSetting@RadialControllerSettings@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Unregister@?$CSingletonHelper@_N@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180023E08 (-Unregister@-$CSingletonHelper@_N@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z.c)
 *     ?GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ @ 0x1801C559C (-GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::RadialControllerSettings::RadialControllerRemoveAppSetting::~RadialControllerRemoveAppSetting(
        RTL_SRWLOCK *this)
{
  struct SystemSettings::RadialControllerSettings::RadialControllerSingleton *Instance; // rax
  __int64 v3; // rdx
  __int64 v4; // r8
  __int64 v5; // r9
  PVOID Ptr; // rcx
  PVOID v7; // rcx

  this->Ptr = &SystemSettings::DataModel::CSingletonHelper<SystemSettings::RadialControllerSettings::RadialControllerNotificationItem &>::CNoCallback::`vftable';
  this[4].Ptr = &SystemSettings::RadialControllerSettings::RadialControllerRemoveAppSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  this[5].Ptr = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  this[6].Ptr = &SystemSettings::RadialControllerSettings::RadialControllerRemoveAppSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  this[7].Ptr = &SystemSettings::RadialControllerSettings::RadialControllerRemoveAppSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  this[8].Ptr = &SystemSettings::RadialControllerSettings::RadialControllerRemoveAppSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  this[9].Ptr = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  Instance = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance();
  SystemSettings::DataModel::CSingletonHelper<bool>::Unregister((__int64)Instance, this);
  Ptr = this[31].Ptr;
  if ( Ptr )
    CoTaskMemFree(Ptr);
  v7 = this[30].Ptr;
  if ( v7 )
  {
    this[30].Ptr = 0LL;
    (*(void (__fastcall **)(PVOID))(*(_QWORD *)v7 + 16LL))(v7);
  }
  SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>::~CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>(
    &this[4].Ptr,
    v3,
    v4,
    v5);
}
