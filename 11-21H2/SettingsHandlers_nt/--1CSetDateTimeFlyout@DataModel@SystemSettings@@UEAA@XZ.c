/*
 * XREFs of ??1CSetDateTimeFlyout@DataModel@SystemSettings@@UEAA@XZ @ 0x1800E254C
 * Callers:
 *     ??_GCSetDateTimeFlyout@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800E2920 (--_GCSetDateTimeFlyout@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Unregister@?$CSingletonHelper@_N@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180023E08 (-Unregister@-$CSingletonHelper@_N@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z.c)
 *     ?GetCurrent@CInternetTimeNotificationSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x1800E3030 (-GetCurrent@CInternetTimeNotificationSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::DataModel::CSetDateTimeFlyout::~CSetDateTimeFlyout(
        SystemSettings::DataModel::CSetDateTimeFlyout *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  RTL_SRWLOCK *v5; // rdi
  struct SystemSettings::DataModel::CInternetTimeNotificationSingleton *Current; // rax
  __int64 v7; // rcx

  *(_QWORD *)this = &SystemSettings::DataModel::CSetDateTimeFlyout::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CLanguageKORIMELinkSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::Speech::InstalledVoicesDescription::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Personalization::TouchKeyboard_Preview_Button::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  v5 = (RTL_SRWLOCK *)((char *)this + 216);
  *((_QWORD *)this + 27) = &SystemSettings::DataModel::CSetDateTimeFlyout::`vftable';
  if ( *((_BYTE *)this + 248) )
  {
    Current = SystemSettings::DataModel::CInternetTimeNotificationSingleton::GetCurrent();
    SystemSettings::DataModel::CSingletonHelper<bool>::Unregister((__int64)Current + 40, v5);
  }
  *((_QWORD *)this + 33) = &SystemSettings::DataModel::CAdminFlowResizeHelper::`vftable';
  if ( *((_QWORD *)this + 35) )
  {
    SHRemoveWindowSubclass(
      *((_QWORD *)this + 34),
      SystemSettings::DataModel::CAdminFlowResizeHelper::s_SubclassProc,
      0LL);
    *((_QWORD *)this + 34) = 0LL;
    CloseHandle(*((HANDLE *)this + 35));
    *((_QWORD *)this + 35) = 0LL;
  }
  v7 = *((_QWORD *)this + 26);
  if ( v7 )
  {
    *((_QWORD *)this + 26) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>::~CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>(
    this,
    a2,
    a3,
    a4);
}
