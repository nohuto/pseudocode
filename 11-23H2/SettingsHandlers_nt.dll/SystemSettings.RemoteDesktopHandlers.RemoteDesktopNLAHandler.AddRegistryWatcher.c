/*
 * XREFs of ?AddRegistryWatcher@RemoteDesktopNLAHandler@RemoteDesktopHandlers@SystemSettings@@AEAAJXZ
 * Callers:
 *     ??0RemoteDesktopNLAHandler@RemoteDesktopHandlers@SystemSettings@@QEAA@XZ
 * Callees:
 *     ??$AsWeak@UISettingItem@DataModel@SystemSettings@@@WRL@Microsoft@@YAJPEAUISettingItem@DataModel@SystemSettings@@PEAVWeakRef@01@@Z
 *     ??1?$function@$$A6A_NPEBG@Z@wistd@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_registry_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ
 *     ??4?$unique_any_t@V?$registry_watcher_t@V?$unique_storage@U?$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_registry_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?make_registry_watcher@wil@@YA?AV?$unique_any_t@V?$registry_watcher_t@V?$unique_storage@U?$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_registry_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@1@PEAUHKEY__@@PEBG_N$$QEAV?$function@$$A6AXW4RegistryChangeKind@wil@@@Z@wistd@@@Z
 *     ?RetrieveRdpListenerRegistryPath@RemoteDesktopHandlers@SystemSettings@@YAJPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     _lambda_f4ed575c103dd845ddad89a584309d6f_::__lambda_f4ed575c103dd845ddad89a584309d6f_
 *     wistd::__function::__func__lambda_0f64d82860ee03e74221ac3a4b474dfe__void___cdecl(enum_wil::RegistryChangeKind)_::__func__lambda_0f64d82860ee03e74221ac3a4b474dfe__void___cdecl(enum_wil::RegistryChangeKind)_
 *     wistd::__function::__func__lambda_f4ed575c103dd845ddad89a584309d6f__void___cdecl(enum_wil::RegistryChangeKind)_::__func__lambda_f4ed575c103dd845ddad89a584309d6f__void___cdecl(enum_wil::RegistryChangeKind)_
 */

// Hidden C++ exception states: #wind=8 #try_helpers=1
__int64 __fastcall SystemSettings::RemoteDesktopHandlers::RemoteDesktopNLAHandler::AddRegistryWatcher(
        SystemSettings::RemoteDesktopHandlers::RemoteDesktopNLAHandler *this)
{
  char *v2; // rdi
  int RdpListenerRegistryPath; // eax
  __int64 *v4; // rax
  int v5; // eax
  __int64 v6; // rbx
  __int64 v7; // r14
  __int64 v8; // rdx
  __int64 v9; // r9
  __int64 *registry_watcher; // rax
  __int64 v11; // rdx
  __int64 v12; // r9
  __int64 *v13; // rax
  __int64 *v14; // rcx
  int v16; // [rsp+20h] [rbp-D8h]
  SystemSettings::RemoteDesktopHandlers::RemoteDesktopNLAHandler *v17; // [rsp+30h] [rbp-C8h] BYREF
  __int64 *v18; // [rsp+38h] [rbp-C0h] BYREF
  __int64 v19; // [rsp+40h] [rbp-B8h] BYREF
  __int64 **v20; // [rsp+48h] [rbp-B0h] BYREF
  __int64 v21; // [rsp+50h] [rbp-A8h] BYREF
  _BYTE v22[8]; // [rsp+60h] [rbp-98h] BYREF
  _QWORD v23[13]; // [rsp+68h] [rbp-90h] BYREF
  _QWORD *v24; // [rsp+D0h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]

  v2 = (char *)this + 224;
  RdpListenerRegistryPath = SystemSettings::RemoteDesktopHandlers::RetrieveRdpListenerRegistryPath((char *)this + 224);
  if ( RdpListenerRegistryPath < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      513LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\remotedesktop\\lib\\remotedesktopsettingshandler.cpp",
      (const char *)(unsigned int)RdpListenerRegistryPath,
      v16);
  }
  v18 = 0LL;
  v17 = this;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v17);
  v20 = &v18;
  v4 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *((__int64 **)&v20);
  v5 = Microsoft::WRL::AsWeak<SystemSettings::DataModel::ISettingItem>(
         (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))this,
         v4);
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      516LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\remotedesktop\\lib\\remotedesktopsettingshandler.cpp",
      (const char *)(unsigned int)v5,
      v16);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
  v6 = (__int64)v18;
  v20 = (__int64 **)v18;
  v7 = (__int64)v18;
  if ( v18 )
  {
    (*(void (__fastcall **)(__int64 *))(*v18 + 8))(v18);
    v6 = (__int64)v18;
  }
  v21 = v6;
  if ( v6 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
  }
  v17 = (SystemSettings::RemoteDesktopHandlers::RemoteDesktopNLAHandler *)v7;
  v20 = 0LL;
  v24 = 0LL;
  v24 = wistd::__function::__func__lambda_0f64d82860ee03e74221ac3a4b474dfe__void___cdecl_enum_wil::RegistryChangeKind__::__func__lambda_0f64d82860ee03e74221ac3a4b474dfe__void___cdecl_enum_wil::RegistryChangeKind__(
          v23,
          &v17);
  lambda_f4ed575c103dd845ddad89a584309d6f_::__lambda_f4ed575c103dd845ddad89a584309d6f_(&v17);
  if ( *((_QWORD *)v2 + 3) >= 8uLL )
  {
    v2 = *(char **)v2;
  }
  registry_watcher = wil::make_registry_watcher(&v19, v8, (const WCHAR *)v2, v9, (__int64)v22);
  wil::unique_any_t<wil::registry_watcher_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (*)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::registry_watcher_state *,wil::details::registry_watcher_state *,0,std::nullptr_t>>,wil::err_exception_policy>>::operator=(
    (__int64 *)this + 26,
    registry_watcher);
  wil::details::unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (*)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::registry_watcher_state *,wil::details::registry_watcher_state *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (*)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::registry_watcher_state *,wil::details::registry_watcher_state *,0,std::nullptr_t>>(&v19);
  wistd::function<bool (unsigned short const *)>::~function<bool (unsigned short const *)>((__int64)v22);
  v17 = (SystemSettings::RemoteDesktopHandlers::RemoteDesktopNLAHandler *)v6;
  v21 = 0LL;
  v24 = 0LL;
  v24 = wistd::__function::__func__lambda_f4ed575c103dd845ddad89a584309d6f__void___cdecl_enum_wil::RegistryChangeKind__::__func__lambda_f4ed575c103dd845ddad89a584309d6f__void___cdecl_enum_wil::RegistryChangeKind__(
          v23,
          &v17);
  lambda_f4ed575c103dd845ddad89a584309d6f_::__lambda_f4ed575c103dd845ddad89a584309d6f_(&v17);
  v13 = wil::make_registry_watcher(
          &v19,
          v11,
          L"SOFTWARE\\Policies\\Microsoft\\Windows NT\\Terminal Services",
          v12,
          (__int64)v22);
  wil::unique_any_t<wil::registry_watcher_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (*)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::registry_watcher_state *,wil::details::registry_watcher_state *,0,std::nullptr_t>>,wil::err_exception_policy>>::operator=(
    (__int64 *)this + 27,
    v13);
  wil::details::unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (*)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::registry_watcher_state *,wil::details::registry_watcher_state *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (*)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::registry_watcher_state *,wil::details::registry_watcher_state *,0,std::nullptr_t>>(&v19);
  wistd::function<bool (unsigned short const *)>::~function<bool (unsigned short const *)>((__int64)v22);
  lambda_f4ed575c103dd845ddad89a584309d6f_::__lambda_f4ed575c103dd845ddad89a584309d6f_(&v21);
  lambda_f4ed575c103dd845ddad89a584309d6f_::__lambda_f4ed575c103dd845ddad89a584309d6f_(&v20);
  v14 = v18;
  if ( v18 )
  {
    v18 = 0LL;
    (*(void (__fastcall **)(__int64 *))(*v14 + 16))(v14);
  }
  return 0LL;
}
