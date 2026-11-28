/*
 * XREFs of ??1RemoteDesktopPortHandler@RemoteDesktopHandlers@SystemSettings@@UEAA@XZ @ 0x1801D0B38
 * Callers:
 *     ??_ERemoteDesktopPortHandler@RemoteDesktopHandlers@SystemSettings@@UEAAPEAXI@Z @ 0x1801D1290 (--_ERemoteDesktopPortHandler@RemoteDesktopHandlers@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?delete_registry_watcher_state@details@wil@@YAXPEAUregistry_watcher_state@12@@Z @ 0x1801D8458 (-delete_registry_watcher_state@details@wil@@YAXPEAUregistry_watcher_state@12@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::RemoteDesktopHandlers::RemoteDesktopPortHandler::~RemoteDesktopPortHandler(
        SystemSettings::RemoteDesktopHandlers::RemoteDesktopPortHandler *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  wil::details *v5; // rsi
  DWORD LastError; // ebx
  struct wil::details::registry_watcher_state *v7; // rdx
  unsigned __int64 v8; // rdx
  wil::details *v9; // rcx
  __int64 v10; // rcx

  *(_QWORD *)this = &SystemSettings::RemoteDesktopHandlers::RemoteDesktopPortHandler::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CPCSystemPenAndTouchStatus::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::ContinuumSetting::GetPCNameHandler::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::RemoteDesktopHandlers::RemoteDesktopPCDomainHandler::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  v5 = (wil::details *)*((_QWORD *)this + 26);
  if ( v5 )
  {
    LastError = GetLastError();
    wil::details::delete_registry_watcher_state(v5, v7);
    SetLastError(LastError);
  }
  *((_QWORD *)this + 26) = 0LL;
  v8 = *((_QWORD *)this + 30);
  if ( v8 >= 8 )
    std::_Deallocate<16,0>(*((char **)this + 27), 2 * v8 + 2);
  *((_QWORD *)this + 29) = 0LL;
  *((_QWORD *)this + 30) = 7LL;
  *((_WORD *)this + 108) = 0;
  v9 = (wil::details *)*((_QWORD *)this + 26);
  if ( v9 )
    wil::details::delete_registry_watcher_state(v9, (struct wil::details::registry_watcher_state *)v8);
  v10 = *((_QWORD *)this + 24);
  if ( v10 )
  {
    *((_QWORD *)this + 24) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>::~CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>(
    this,
    v8,
    a3,
    a4);
}
