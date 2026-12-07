/*
 * XREFs of ?RegisterGameBarRegistryChangedEvent@GamingOverlayExperienceManager@@AEAAXXZ
 * Callers:
 *     ?ShellReadyCallback@GamingOverlayExperienceManager@@AEAAXXZ
 * Callees:
 *     ??1?$function@$$A6AXAEBE@Z@wistd@@QEAA@XZ
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ??_Gregistry_watcher_state@details@wil@@QEAAPEAXI@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_GameBarEmDmaCompliance@@@details@wil@@QEAA_NXZ
 *     ?_Log_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?create@?$registry_watcher_t@V?$unique_storage@U?$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_registry_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEAAJPEAUHKEY__@@PEBG_N$$QEAV?$function@$$A6AXW4RegistryChangeKind@wil@@@Z@wistd@@@Z
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_RTL_SRWLOCK@@@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_registry_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUregistry_watcher_state@23@@Z
 *     ?UpdateGamepadIntervalValues@GamingOverlayExperienceManager@@AEAAXXZ
 *     ?UpdateNexusEnabledWnf@GamingOverlayExperienceManager@@AEAAX_N@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
void __fastcall GamingOverlayExperienceManager::RegisterGameBarRegistryChangedEvent(
        wil::details::registry_watcher_state **this)
{
  HKEY *phkResult; // rax
  wil::details::registry_watcher_state *v3; // rbx
  void *v4; // rdx
  __int64 v5; // rdx
  __int64 v6; // r8
  char *v7; // r9
  wil::details::registry_watcher_state *v8; // [rsp+58h] [rbp-59h] BYREF
  RTL_SRWLOCK *v9; // [rsp+60h] [rbp-51h] BYREF
  HKEY hKey; // [rsp+68h] [rbp-49h] BYREF
  _BYTE v11[8]; // [rsp+78h] [rbp-39h] BYREF
  _QWORD v12[15]; // [rsp+80h] [rbp-31h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+110h] [rbp+5Fh]

  hKey = 0LL;
  phkResult = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(&hKey);
  if ( !RegCreateKeyExW(HKEY_CURRENT_USER, L"Software\\Microsoft\\GameBar", 0, 0LL, 0, 0x20019u, 0LL, phkResult, 0LL) )
  {
    v12[0] = off_1807A0640;
    v12[1] = this;
    v12[13] = v12;
    v8 = 0LL;
    wil::registry_watcher_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (*)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::registry_watcher_state *,wil::details::registry_watcher_state *,0,std::nullptr_t>>,wil::err_returncode_policy>::create(
      &v8,
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\GameBar",
      1,
      (__int64)v11);
    if ( this + 103 == &v8 )
    {
      v3 = v8;
    }
    else
    {
      wil::details::unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (*)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::registry_watcher_state *,wil::details::registry_watcher_state *,0,std::nullptr_t>>::reset(
        this + 103,
        v8);
      v3 = 0LL;
      v8 = 0LL;
    }
    if ( v3 )
    {
      wil::srwlock::lock_exclusive((RTL_SRWLOCK *)v3 + 19, &v9);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v3 + 37, 0xFFFFFFFF) == 1 )
      {
        wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::reset(
          &v9,
          0LL);
        wil::details::registry_watcher_state::`scalar deleting destructor'(v8, v4);
      }
      CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v9);
    }
    wistd::function<void (unsigned char const &)>::~function<void (unsigned char const &)>((__int64)v11);
    if ( !this[103] )
    {
      wil::details::in1diag3::_Log_NullAlloc(
        retaddr,
        4231LL,
        (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
        v7);
    }
    if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_GameBarEmDmaCompliance>::__private_IsEnabled(
            `wil::Feature<__WilFeatureTraits_Feature_Servicing_GameBarEmDmaCompliance>::GetImpl'::`2'::impl,
            v5,
            v6,
            (int *)v7) )
    {
      GamingOverlayExperienceManager::UpdateNexusEnabledWnf((GamingOverlayExperienceManager *)this, 1);
    }
    GamingOverlayExperienceManager::UpdateGamepadIntervalValues((GamingOverlayExperienceManager *)this);
  }
  if ( hKey )
  {
    RegCloseKey(hKey);
  }
}
