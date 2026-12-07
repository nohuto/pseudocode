/*
 * XREFs of ?RegisterGameDvrRegistryChangedEvent@GamingOverlayExperienceManager@@AEAAXXZ
 * Callers:
 *     ?ShellReadyCallback@GamingOverlayExperienceManager@@AEAAXXZ
 * Callees:
 *     ??1?$function@$$A6AXAEBE@Z@wistd@@QEAA@XZ
 *     ??_Gregistry_watcher_state@details@wil@@QEAAPEAXI@Z
 *     ?_Log_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?create@?$registry_watcher_t@V?$unique_storage@U?$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_registry_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEAAJPEAUHKEY__@@PEBG_N$$QEAV?$function@$$A6AXW4RegistryChangeKind@wil@@@Z@wistd@@@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_RTL_SRWLOCK@@@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_registry_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUregistry_watcher_state@23@@Z
 *     ?UpdateHotkeyRegistrations@GamingOverlayExperienceManager@@AEAAJXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
void __fastcall GamingOverlayExperienceManager::RegisterGameDvrRegistryChangedEvent(
        wil::details::registry_watcher_state **this)
{
  wil::details::registry_watcher_state *v2; // rbx
  const char *v3; // r9
  void *v4; // rdx
  wil::details::registry_watcher_state *v5; // [rsp+50h] [rbp-69h] BYREF
  PSRWLOCK SRWLock; // [rsp+58h] [rbp-61h] BYREF
  HKEY hKey; // [rsp+60h] [rbp-59h] BYREF
  _BYTE v8[8]; // [rsp+70h] [rbp-49h] BYREF
  _QWORD v9[15]; // [rsp+78h] [rbp-41h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+5Fh]

  hKey = 0LL;
  if ( !RegCreateKeyExW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\GameDVR",
          0,
          0LL,
          0,
          0x20019u,
          0LL,
          &hKey,
          0LL) )
  {
    v9[0] = off_1807A0678;
    v9[1] = this;
    v9[13] = v9;
    v5 = 0LL;
    wil::registry_watcher_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (*)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::registry_watcher_state *,wil::details::registry_watcher_state *,0,std::nullptr_t>>,wil::err_returncode_policy>::create(
      &v5,
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\GameDVR",
      1,
      (__int64)v8);
    if ( this + 105 == &v5 )
    {
      v2 = v5;
    }
    else
    {
      wil::details::unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (*)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::registry_watcher_state *,wil::details::registry_watcher_state *,0,std::nullptr_t>>::reset(
        this + 105,
        v5);
      v2 = 0LL;
      v5 = 0LL;
    }
    if ( v2 )
    {
      AcquireSRWLockExclusive((PSRWLOCK)v2 + 19);
      SRWLock = (PSRWLOCK)((char *)v2 + 152);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v2 + 37, 0xFFFFFFFF) == 1 )
      {
        wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::reset(
          &SRWLock,
          0LL);
        wil::details::registry_watcher_state::`scalar deleting destructor'(v5, v4);
      }
      if ( SRWLock )
      {
        ReleaseSRWLockExclusive(SRWLock);
      }
    }
    wistd::function<void (unsigned char const &)>::~function<void (unsigned char const &)>((__int64)v8);
    if ( !this[105] )
    {
      wil::details::in1diag3::_Log_NullAlloc(
        retaddr,
        4352LL,
        (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
        v3);
    }
    GamingOverlayExperienceManager::UpdateHotkeyRegistrations((volatile int **)this);
  }
  if ( hKey )
  {
    RegCloseKey(hKey);
  }
}
