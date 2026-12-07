/*
 * XREFs of ?RegKeyCallback@StartupAppMonitor@@SAXV?$shared_ptr@UREGKEYINFO@@@std@@W4RegistryChangeKind@wil@@@Z
 * Callers:
 *     _lambda_f68c69481c14453c9aa040a1bc7d2eb1_::operator()
 *     _lambda_f9d92d283d219251b39b1fca3d115af1_::operator()
 * Callees:
 *     ??0?$shared_ptr@V?$test_merged_data@U_tip_DeactivateRemoteDesktopTipTest@@@details@tip@@@std@@QEAA@AEBV01@@Z
 *     ??1?$function@$$A6AXAEBE@Z@wistd@@QEAA@XZ
 *     ??_Gregistry_watcher_state@details@wil@@QEAAPEAXI@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?CheckForChange@StartupNotification@@QEAAX_N@Z
 *     ?create@?$registry_watcher_t@V?$unique_storage@U?$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_registry_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEAAXPEAUHKEY__@@PEBG_N$$QEAV?$function@$$A6AXW4RegistryChangeKind@wil@@@Z@wistd@@@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_RTL_SRWLOCK@@@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z
 *     ?swap@?$unique_any_t@V?$registry_watcher_t@V?$unique_storage@U?$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_registry_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@QEAAXAEAV12@@Z
 *     __security_check_cookie
 *     wistd::function_void___cdecl(enum_wil::RegistryChangeKind)_::function_void___cdecl(enum_wil::RegistryChangeKind)___lambda_3c92ed9cb50454309e6daa2ca29a5fa1__void_
 */

// Hidden C++ exception states: #wind=4
void __fastcall StartupAppMonitor::RegKeyCallback(RTL_SRWLOCK *a1, int a2)
{
  const WCHAR *v3; // rbx
  __int64 v4; // rcx
  wil::details::registry_watcher_state *v5; // rbx
  void *v6; // rdx
  std::_Ref_count_base *Ptr; // rcx
  wil::details::registry_watcher_state *v8; // [rsp+38h] [rbp-69h] BYREF
  PSRWLOCK SRWLock; // [rsp+40h] [rbp-61h] BYREF
  _QWORD v10[2]; // [rsp+48h] [rbp-59h] BYREF
  __int64 v11; // [rsp+58h] [rbp-49h] BYREF
  std::_Ref_count_base *v12; // [rsp+60h] [rbp-41h]
  _QWORD v13[16]; // [rsp+68h] [rbp-39h] BYREF

  SRWLock = a1;
  if ( a2 )
  {
    if ( a2 == 1 )
    {
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
        (HKEY *)(*((_QWORD *)a1->Ptr + 10) + 64LL),
        0LL);
      std::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>(
        &v11,
        a1);
      v3 = L"Software\\Wow6432Node\\Microsoft\\Windows\\CurrentVersion";
      if ( *(_DWORD *)(*((_QWORD *)a1->Ptr + 10) + 56LL) != 2 )
      {
        v3 = L"Software\\Microsoft\\Windows\\CurrentVersion";
      }
      std::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>(
        v10,
        &v11);
      wistd::function_void___cdecl_enum_wil::RegistryChangeKind__::function_void___cdecl_enum_wil::RegistryChangeKind____lambda_3c92ed9cb50454309e6daa2ca29a5fa1__void_(
        v13,
        v10);
      v4 = *((_QWORD *)a1->Ptr + 10);
      v8 = 0LL;
      wil::registry_watcher_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (*)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::registry_watcher_state *,wil::details::registry_watcher_state *,0,std::nullptr_t>>,wil::err_exception_policy>::create(
        &v8,
        *(HKEY *)(v4 + 72),
        v3,
        0,
        (__int64)v13);
      wistd::function<void (unsigned char const &)>::~function<void (unsigned char const &)>((__int64)v13);
      wil::unique_any_t<wil::registry_watcher_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (*)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::registry_watcher_state *,wil::details::registry_watcher_state *,0,std::nullptr_t>>,wil::err_exception_policy>>::swap(
        (wil::details::registry_watcher_state **)a1->Ptr + 12,
        &v8);
      v5 = v8;
      if ( v8 )
      {
        AcquireSRWLockExclusive((PSRWLOCK)v8 + 19);
        SRWLock = (PSRWLOCK)((char *)v5 + 152);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)v5 + 37, 0xFFFFFFFF) == 1 )
        {
          wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::reset(
            &SRWLock,
            0LL);
          wil::details::registry_watcher_state::`scalar deleting destructor'(v8, v6);
        }
        if ( SRWLock )
        {
          ReleaseSRWLockExclusive(SRWLock);
        }
      }
      if ( v12 )
      {
        std::_Ref_count_base::_Decref(v12);
      }
    }
  }
  else
  {
    StartupNotification::CheckForChange(*((StartupNotification **)a1->Ptr + 10));
  }
  Ptr = (std::_Ref_count_base *)a1[1].Ptr;
  if ( Ptr )
  {
    std::_Ref_count_base::_Decref(Ptr);
  }
}
