/*
 * XREFs of ?AddRegistryWatcher@RemoteDesktopPortHandler@RemoteDesktopHandlers@SystemSettings@@AEAAJXZ @ 0x1801D15A4
 * Callers:
 *     ??0RemoteDesktopPortHandler@RemoteDesktopHandlers@SystemSettings@@QEAA@XZ @ 0x1801D03E0 (--0RemoteDesktopPortHandler@RemoteDesktopHandlers@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ??1?$function@$$A6A_NPEBG@Z@wistd@@QEAA@XZ @ 0x1800146B4 (--1-$function@$$A6A_NPEBG@Z@wistd@@QEAA@XZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800245B4 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AsWeak@?$ComPtr@UISettingItem@DataModel@SystemSettings@@@WRL@Microsoft@@QEBAJPEAVWeakRef@23@@Z @ 0x1801CE90C (-AsWeak@-$ComPtr@UISettingItem@DataModel@SystemSettings@@@WRL@Microsoft@@QEBAJPEAVWeakRef@23@@Z.c)
 *     ??4?$unique_any_t@V?$registry_watcher_t@V?$unique_storage@U?$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_registry_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x1801D0EFC (--4-$unique_any_t@V-$registry_watcher_t@V-$unique_storage@U-$resource_policy@PEAUregistry_watche.c)
 *     ?RetrieveRdpListenerRegistryPath@RemoteDesktopHandlers@SystemSettings@@YAJPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801D4D18 (-RetrieveRdpListenerRegistryPath@RemoteDesktopHandlers@SystemSettings@@YAJPEAV-$basic_string@GU-.c)
 *     ?delete_registry_watcher_state@details@wil@@YAXPEAUregistry_watcher_state@12@@Z @ 0x1801D8458 (-delete_registry_watcher_state@details@wil@@YAXPEAUregistry_watcher_state@12@@Z.c)
 *     ?make_registry_watcher@wil@@YA?AV?$unique_any_t@V?$registry_watcher_t@V?$unique_storage@U?$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_registry_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@1@PEAUHKEY__@@PEBG_N$$QEAV?$function@$$A6AXW4RegistryChangeKind@wil@@@Z@wistd@@@Z @ 0x1801D89C4 (-make_registry_watcher@wil@@YA-AV-$unique_any_t@V-$registry_watcher_t@V-$unique_storage@U-$resou.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall SystemSettings::RemoteDesktopHandlers::RemoteDesktopPortHandler::AddRegistryWatcher(
        wil::details **this)
{
  _QWORD *v2; // rsi
  char *v3; // rcx
  int RdpListenerRegistryPath; // eax
  int v5; // eax
  __int64 v6; // rdx
  __int64 v7; // rbx
  wil::details **registry_watcher; // rax
  struct wil::details::registry_watcher_state *v9; // rdx
  const char *v10; // r9
  __int64 v11; // rcx
  __int64 result; // rax
  int v13; // [rsp+20h] [rbp-C8h]
  __int64 v14; // [rsp+30h] [rbp-B8h] BYREF
  wil::details *v15[3]; // [rsp+38h] [rbp-B0h] BYREF
  _BYTE v16[8]; // [rsp+50h] [rbp-98h] BYREF
  _QWORD v17[15]; // [rsp+58h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  v2 = this + 27;
  v3 = (char *)(this + 27);
  try
  {
    RdpListenerRegistryPath = SystemSettings::RemoteDesktopHandlers::RetrieveRdpListenerRegistryPath(v3);
    if ( RdpListenerRegistryPath < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        583LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\remotedesktop\\lib\\remotedesktopsettingshandler.cpp",
        (const char *)(unsigned int)RdpListenerRegistryPath,
        v13);
    v14 = 0LL;
    v15[0] = (wil::details *)this;
    if ( this )
      (*((void (__fastcall **)(wil::details **))*this + 1))(this);
    v14 = 0LL;
    v5 = Microsoft::WRL::ComPtr<SystemSettings::DataModel::ISettingItem>::AsWeak(
           (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))v15,
           &v14);
    if ( v5 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        586LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\remotedesktop\\lib\\remotedesktopsettingshandler.cpp",
        (const char *)(unsigned int)v5,
        v13);
    if ( this )
      (*((void (__fastcall **)(wil::details **))*this + 2))(this);
    v7 = v14;
    if ( v14 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 8LL))(v14);
    v15[1] = 0LL;
    v17[0] = &off_180273E80;
    v17[1] = v7;
    v17[13] = v17;
    if ( v2[3] >= 8uLL )
      v2 = (_QWORD *)*v2;
    registry_watcher = (wil::details **)wil::make_registry_watcher(v15, v6, v2);
    wil::unique_any_t<wil::registry_watcher_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (*)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::registry_watcher_state *,wil::details::registry_watcher_state *,0,std::nullptr_t>>,wil::err_exception_policy>>::operator=(
      this + 26,
      registry_watcher);
    if ( v15[0] )
      wil::details::delete_registry_watcher_state(v15[0], v9);
    wistd::function<bool (unsigned short const *)>::~function<bool (unsigned short const *)>((__int64)v16);
    v11 = v14;
    if ( v14 )
    {
      v14 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x264,
                           (int)"shell\\systemsettingsthreshold\\handlers\\internal\\remotedesktop\\lib\\remotedesktopset"
                                "tingshandler.cpp",
                           v10);
  }
  return result;
}
