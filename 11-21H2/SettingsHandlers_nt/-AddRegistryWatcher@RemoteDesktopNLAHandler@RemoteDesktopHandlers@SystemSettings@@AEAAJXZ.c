/*
 * XREFs of ?AddRegistryWatcher@RemoteDesktopNLAHandler@RemoteDesktopHandlers@SystemSettings@@AEAAJXZ @ 0x1801D130C
 * Callers:
 *     ??0RemoteDesktopNLAHandler@RemoteDesktopHandlers@SystemSettings@@QEAA@XZ @ 0x1801D01EC (--0RemoteDesktopNLAHandler@RemoteDesktopHandlers@SystemSettings@@QEAA@XZ.c)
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

// Hidden C++ exception states: #wind=11
__int64 __fastcall SystemSettings::RemoteDesktopHandlers::RemoteDesktopNLAHandler::AddRegistryWatcher(
        SystemSettings::RemoteDesktopHandlers::RemoteDesktopNLAHandler *this)
{
  _QWORD *v2; // rsi
  char *v3; // rcx
  int RdpListenerRegistryPath; // eax
  int v5; // eax
  __int64 v6; // rdx
  __int64 (__fastcall ***v7)(_QWORD, GUID *, __int64 *); // rbx
  __int64 (__fastcall ***v8)(_QWORD, GUID *, __int64 *); // r14
  wil::details **registry_watcher; // rax
  struct wil::details::registry_watcher_state *v10; // rdx
  __int64 v11; // rdx
  wil::details **v12; // rax
  struct wil::details::registry_watcher_state *v13; // rdx
  const char *v14; // r9
  __int64 (__fastcall ***v15)(_QWORD, GUID *, __int64 *); // rcx
  __int64 result; // rax
  int v17; // [rsp+20h] [rbp-C8h]
  __int64 (__fastcall ***v18)(_QWORD, GUID *, __int64 *); // [rsp+30h] [rbp-B8h] BYREF
  wil::details *v19; // [rsp+38h] [rbp-B0h] BYREF
  __int64 (__fastcall ***v20)(_QWORD, GUID *, __int64 *); // [rsp+40h] [rbp-A8h] BYREF
  __int64 (__fastcall ***v21)(_QWORD, GUID *, __int64 *); // [rsp+48h] [rbp-A0h]
  _BYTE v22[8]; // [rsp+50h] [rbp-98h] BYREF
  __int64 (__fastcall **v23)(void *); // [rsp+58h] [rbp-90h] BYREF
  __int64 (__fastcall ***v24)(_QWORD, GUID *, __int64 *); // [rsp+60h] [rbp-88h]
  __int64 (__fastcall ***v25)(void *); // [rsp+C0h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  v2 = (_QWORD *)((char *)this + 224);
  v3 = (char *)this + 224;
  try
  {
    RdpListenerRegistryPath = SystemSettings::RemoteDesktopHandlers::RetrieveRdpListenerRegistryPath(v3);
    if ( RdpListenerRegistryPath < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        513LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\remotedesktop\\lib\\remotedesktopsettingshandler.cpp",
        (const char *)(unsigned int)RdpListenerRegistryPath,
        v17);
    v18 = 0LL;
    v20 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))this;
    if ( this )
      (*(void (__fastcall **)(SystemSettings::RemoteDesktopHandlers::RemoteDesktopNLAHandler *))(*(_QWORD *)this + 8LL))(this);
    v18 = 0LL;
    v5 = Microsoft::WRL::ComPtr<SystemSettings::DataModel::ISettingItem>::AsWeak(&v20, (__int64 *)&v18);
    if ( v5 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        516LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\remotedesktop\\lib\\remotedesktopsettingshandler.cpp",
        (const char *)(unsigned int)v5,
        v17);
    if ( this )
      (*(void (__fastcall **)(SystemSettings::RemoteDesktopHandlers::RemoteDesktopNLAHandler *))(*(_QWORD *)this + 16LL))(this);
    v7 = v18;
    v20 = v18;
    v8 = v18;
    if ( v18 )
    {
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v18)[1])(v18);
      v7 = v18;
    }
    v21 = v7;
    if ( v7 )
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v7)[1])(v7);
    v20 = 0LL;
    v23 = &off_180273EA8;
    v24 = v8;
    v25 = &v23;
    if ( v2[3] >= 8uLL )
      v2 = (_QWORD *)*v2;
    registry_watcher = (wil::details **)wil::make_registry_watcher(&v19, v6, v2);
    wil::unique_any_t<wil::registry_watcher_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (*)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::registry_watcher_state *,wil::details::registry_watcher_state *,0,std::nullptr_t>>,wil::err_exception_policy>>::operator=(
      (wil::details **)this + 26,
      registry_watcher);
    if ( v19 )
      wil::details::delete_registry_watcher_state(v19, v10);
    wistd::function<bool (unsigned short const *)>::~function<bool (unsigned short const *)>((__int64)v22);
    v21 = 0LL;
    v23 = &off_180273E58;
    v24 = v7;
    v25 = &v23;
    v12 = (wil::details **)wil::make_registry_watcher(
                             &v19,
                             v11,
                             L"SOFTWARE\\Policies\\Microsoft\\Windows NT\\Terminal Services");
    wil::unique_any_t<wil::registry_watcher_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (*)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::registry_watcher_state *,wil::details::registry_watcher_state *,0,std::nullptr_t>>,wil::err_exception_policy>>::operator=(
      (wil::details **)this + 27,
      v12);
    if ( v19 )
      wil::details::delete_registry_watcher_state(v19, v13);
    wistd::function<bool (unsigned short const *)>::~function<bool (unsigned short const *)>((__int64)v22);
    v15 = v18;
    if ( v18 )
    {
      v18 = 0LL;
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v15)[2])(v15);
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x231,
                           (int)"shell\\systemsettingsthreshold\\handlers\\internal\\remotedesktop\\lib\\remotedesktopset"
                                "tingshandler.cpp",
                           v14);
  }
  return result;
}
