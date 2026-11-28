/*
 * XREFs of ??1ShellModeToggle@ShellMode@SystemSettings@@EEAA@XZ @ 0x1800991C8
 * Callers:
 *     ??_GShellModeToggle@ShellMode@SystemSettings@@EEAAPEAXI@Z @ 0x180099470 (--_GShellModeToggle@ShellMode@SystemSettings@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?Unregister@?$CSingletonHelper@_N@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180023E08 (-Unregister@-$CSingletonHelper@_N@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::ShellMode::ShellModeToggle::~ShellModeToggle(RTL_SRWLOCK *this)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  __int64 v4; // r9
  _QWORD *Ptr; // rdi
  __int64 v6; // rcx
  __int64 v7; // rcx
  PVOID v8; // rcx
  PVOID v9; // rcx

  this->Ptr = &SystemSettings::ShellMode::ShellModeToggle::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  this[1].Ptr = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  this[2].Ptr = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  this[3].Ptr = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  this[4].Ptr = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  this[5].Ptr = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  this[26].Ptr = &SystemSettings::CDPDataModel::FixMsa::`vftable';
  this[30].Ptr = &SystemSettings::ShellMode::ShellModeToggle::`vftable'{for `TabletModeAvailabilityEvents::ITabletModeAvailabilityHandler'};
  SystemSettings::DataModel::CSingletonHelper<bool>::Unregister(
    (__int64)SystemSettings::ShellMode::g_ShellModeSingleton,
    this + 26);
  if ( this[31].Ptr )
  {
    RtlUnsubscribeWnfNotificationWaitForCompletion();
    this[31].Ptr = 0LL;
  }
  Ptr = this[33].Ptr;
  if ( Ptr )
  {
    Ptr[3] = 0LL;
    v6 = Ptr[2];
    if ( v6 )
    {
      v2 = *((unsigned int *)Ptr + 8);
      if ( (_DWORD)v2 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 96LL))(v6);
        *((_DWORD *)Ptr + 8) = 0;
      }
      v7 = Ptr[2];
      if ( v7 )
      {
        Ptr[2] = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
      }
    }
  }
  v8 = this[33].Ptr;
  if ( v8 )
  {
    this[33].Ptr = 0LL;
    (*(void (__fastcall **)(PVOID))(*(_QWORD *)v8 + 16LL))(v8);
  }
  v9 = this[24].Ptr;
  if ( v9 )
  {
    this[24].Ptr = 0LL;
    (*(void (__fastcall **)(PVOID))(*(_QWORD *)v9 + 16LL))(v9);
  }
  SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>::~CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>(
    this,
    v2,
    v3,
    v4);
}
