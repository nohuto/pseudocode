/*
 * XREFs of ??1RemoteDesktopNLAHandler@RemoteDesktopHandlers@SystemSettings@@UEAA@XZ @ 0x1801D09C0
 * Callers:
 *     ??_GRemoteDesktopNLAHandler@RemoteDesktopHandlers@SystemSettings@@UEAAPEAXI@Z @ 0x1801D1250 (--_GRemoteDesktopNLAHandler@RemoteDesktopHandlers@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?delete_registry_watcher_state@details@wil@@YAXPEAUregistry_watcher_state@12@@Z @ 0x1801D8458 (-delete_registry_watcher_state@details@wil@@YAXPEAUregistry_watcher_state@12@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::RemoteDesktopHandlers::RemoteDesktopNLAHandler::~RemoteDesktopNLAHandler(
        SystemSettings::RemoteDesktopHandlers::RemoteDesktopNLAHandler *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  wil::details *v5; // rsi
  DWORD LastError; // ebx
  struct wil::details::registry_watcher_state *v7; // rdx
  wil::details *v8; // rsi
  DWORD v9; // ebx
  struct wil::details::registry_watcher_state *v10; // rdx
  unsigned __int64 v11; // rdx
  wil::details *v12; // rcx
  wil::details *v13; // rcx
  __int64 v14; // rcx

  *(_QWORD *)this = &SystemSettings::RemoteDesktopHandlers::RemoteDesktopNLAHandler::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  v5 = (wil::details *)*((_QWORD *)this + 26);
  if ( v5 )
  {
    LastError = GetLastError();
    wil::details::delete_registry_watcher_state(v5, v7);
    SetLastError(LastError);
  }
  *((_QWORD *)this + 26) = 0LL;
  v8 = (wil::details *)*((_QWORD *)this + 27);
  if ( v8 )
  {
    v9 = GetLastError();
    wil::details::delete_registry_watcher_state(v8, v10);
    SetLastError(v9);
  }
  *((_QWORD *)this + 27) = 0LL;
  v11 = *((_QWORD *)this + 31);
  if ( v11 >= 8 )
    std::_Deallocate<16,0>(*((char **)this + 28), 2 * v11 + 2);
  *((_QWORD *)this + 30) = 0LL;
  *((_QWORD *)this + 31) = 7LL;
  *((_WORD *)this + 112) = 0;
  v12 = (wil::details *)*((_QWORD *)this + 27);
  if ( v12 )
    wil::details::delete_registry_watcher_state(v12, (struct wil::details::registry_watcher_state *)v11);
  v13 = (wil::details *)*((_QWORD *)this + 26);
  if ( v13 )
    wil::details::delete_registry_watcher_state(v13, (struct wil::details::registry_watcher_state *)v11);
  v14 = *((_QWORD *)this + 24);
  if ( v14 )
  {
    *((_QWORD *)this + 24) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  }
  SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>::~CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>(
    this,
    v11,
    a3,
    a4);
}
