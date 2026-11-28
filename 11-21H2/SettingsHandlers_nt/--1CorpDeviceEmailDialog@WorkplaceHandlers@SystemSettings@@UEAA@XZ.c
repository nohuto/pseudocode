/*
 * XREFs of ??1CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@UEAA@XZ @ 0x180162AC8
 * Callers:
 *     ??_GCorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@UEAAPEAXI@Z @ 0x180162F50 (--_GCorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Unregister@?$CSingletonHelper@_N@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180023E08 (-Unregister@-$CSingletonHelper@_N@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::~CorpDeviceEmailDialog(RTL_SRWLOCK *this)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  __int64 v4; // r9
  PVOID Ptr; // rcx
  PVOID v6; // rcx
  PVOID v7; // rcx
  PVOID v8; // rcx
  PVOID v9; // rcx
  PVOID v10; // rcx
  PVOID v11; // rcx
  PVOID v12; // rcx
  PVOID v13; // rcx
  PVOID v14; // rcx

  this->Ptr = &SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  this[1].Ptr = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  this[2].Ptr = &SystemSettings::DataModel::CLanguageKORIMELinkSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  this[3].Ptr = &SystemSettings::Speech::InstalledVoicesDescription::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  this[4].Ptr = &SystemSettings::Personalization::TouchKeyboard_Preview_Button::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  this[5].Ptr = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  this[27].Ptr = &SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::`vftable';
  SystemSettings::DataModel::CSingletonHelper<bool>::Unregister(
    (__int64)&SystemSettings::DataModel::CCorpDeviceNotificationSingleton::_corpDeviceNotificationInstance,
    this + 27);
  Ptr = this[63].Ptr;
  if ( Ptr )
  {
    CoTaskMemFree(Ptr);
    this[63].Ptr = 0LL;
  }
  this[64].Ptr = 0LL;
  this[65].Ptr = 0LL;
  v6 = this[60].Ptr;
  if ( v6 )
  {
    CoTaskMemFree(v6);
    this[60].Ptr = 0LL;
  }
  this[61].Ptr = 0LL;
  this[62].Ptr = 0LL;
  v7 = this[56].Ptr;
  if ( v7 )
  {
    CoTaskMemFree(v7);
    this[56].Ptr = 0LL;
  }
  this[57].Ptr = 0LL;
  this[58].Ptr = 0LL;
  v8 = this[53].Ptr;
  if ( v8 )
  {
    CoTaskMemFree(v8);
    this[53].Ptr = 0LL;
  }
  this[54].Ptr = 0LL;
  this[55].Ptr = 0LL;
  v9 = this[50].Ptr;
  if ( v9 )
  {
    CoTaskMemFree(v9);
    this[50].Ptr = 0LL;
  }
  this[51].Ptr = 0LL;
  this[52].Ptr = 0LL;
  v10 = this[47].Ptr;
  if ( v10 )
  {
    CoTaskMemFree(v10);
    this[47].Ptr = 0LL;
  }
  this[48].Ptr = 0LL;
  this[49].Ptr = 0LL;
  v11 = this[44].Ptr;
  if ( v11 )
  {
    CoTaskMemFree(v11);
    this[44].Ptr = 0LL;
  }
  this[45].Ptr = 0LL;
  this[46].Ptr = 0LL;
  v12 = this[36].Ptr;
  if ( v12 )
  {
    CoTaskMemFree(v12);
    this[36].Ptr = 0LL;
  }
  this[37].Ptr = 0LL;
  this[38].Ptr = 0LL;
  v13 = this[33].Ptr;
  if ( v13 )
  {
    CoTaskMemFree(v13);
    this[33].Ptr = 0LL;
  }
  this[34].Ptr = 0LL;
  this[35].Ptr = 0LL;
  v14 = this[26].Ptr;
  if ( v14 )
  {
    this[26].Ptr = 0LL;
    (*(void (__fastcall **)(PVOID))(*(_QWORD *)v14 + 16LL))(v14);
  }
  SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>::~CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>(
    this,
    v2,
    v3,
    v4);
}
