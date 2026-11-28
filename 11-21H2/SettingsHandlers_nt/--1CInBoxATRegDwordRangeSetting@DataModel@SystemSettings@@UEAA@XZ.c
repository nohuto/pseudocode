/*
 * XREFs of ??1CInBoxATRegDwordRangeSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x18007F090
 * Callers:
 *     ??1ColorFilteringFilterTypeSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x18005C668 (--1ColorFilteringFilterTypeSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??_ECMagnifierZoomLevelSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800727A0 (--_ECMagnifierZoomLevelSetting@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 *     _SystemSettings::DataModel::ColorFilteringFilterTypeSetting::ColorFilteringFilterTypeSetting_::_1_::dtor$3 @ 0x18023A501 (_SystemSettings--DataModel--ColorFilteringFilterTypeSetting--ColorFilteringFilterTy_ea_18023A501.c)
 * Callees:
 *     ?Unregister@?$CSingletonHelper@_N@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180023E08 (-Unregister@-$CSingletonHelper@_N@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall SystemSettings::DataModel::CInBoxATRegDwordRangeSetting::~CInBoxATRegDwordRangeSetting(
        SystemSettings::DataModel::CInBoxATRegDwordRangeSetting *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  RTL_SRWLOCK *v5; // rdx
  __int64 v6; // rcx

  *(_QWORD *)this = &SystemSettings::DataModel::CInBoxATRegDwordRangeSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  v5 = (RTL_SRWLOCK *)((char *)this + 208);
  *((_QWORD *)this + 26) = &SystemSettings::DataModel::CInBoxATRegDwordRangeSetting::`vftable';
  if ( *((_BYTE *)this + 244) )
  {
    *((_BYTE *)this + 244) = 0;
    SystemSettings::DataModel::CSingletonHelper<bool>::Unregister(*(_QWORD *)(*((_QWORD *)this + 11) + 64LL), v5);
  }
  v6 = *((_QWORD *)this + 24);
  if ( v6 )
  {
    *((_QWORD *)this + 24) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>::~CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>(
    this,
    (__int64)v5,
    a3,
    a4);
}
