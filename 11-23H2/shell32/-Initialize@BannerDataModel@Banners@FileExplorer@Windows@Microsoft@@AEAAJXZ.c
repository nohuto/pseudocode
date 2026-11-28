/*
 * XREFs of ?Initialize@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AEAAJXZ @ 0x180047F8C
 * Callers:
 *     ?EnsureReady@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@QEAAJK@Z @ 0x18016704C (-EnsureReady@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@QEAAJK@Z.c)
 * Callees:
 *     ?create@?$registry_watcher_t@V?$unique_storage@U?$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_registry_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEAAJPEAUHKEY__@@PEBG_N$$QEAV?$function@$$A6AXW4RegistryChangeKind@wil@@@Z@wistd@@@Z @ 0x1800481C4 (-create@-$registry_watcher_t@V-$unique_storage@U-$resource_policy@PEAUregistry_watcher_state@det.c)
 *     ??1?$function@$$A6AXW4RegistryChangeKind@wil@@@Z@wistd@@QEAA@XZ @ 0x1800484A4 (--1-$function@$$A6AXW4RegistryChangeKind@wil@@@Z@wistd@@QEAA@XZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_registry_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUregistry_watcher_state@23@@Z @ 0x1800484BC (-reset@-$unique_storage@U-$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800A7AC8 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ?GetSyncRootManagerRegistryLocation@SyncRootHelpers@Internal@Windows@@YAJPEAPEBG@Z @ 0x1800B2DB8 (-GetSyncRootManagerRegistryLocation@SyncRootHelpers@Internal@Windows@@YAJPEAPEBG@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1800BEAFC (-reset@-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wil@@YAX0@ZU-$i.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z @ 0x1800C85B4 (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThread.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800D2CA8 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x1800DBA50 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1802511F8 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180295248 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??_Gregistry_watcher_state@details@wil@@QEAAPEAXI@Z @ 0x1806B267C (--_Gregistry_watcher_state@details@wil@@QEAAPEAXI@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_RTL_SRWLOCK@@@Z @ 0x1806B5B00 (-reset@-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclus.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall Microsoft::Windows::FileExplorer::Banners::BannerDataModel::Initialize(_BYTE *pv)
{
  PTP_TIMER ThreadpoolTimer; // rax
  const char *v4; // r9
  wil::details *EventW; // rax
  void *v6; // rdx
  wil::details::registry_watcher_state *v7; // rbx
  unsigned int SyncRootManagerRegistryLocation; // ebx
  unsigned int v9; // eax
  wil::details::registry_watcher_state *v10; // rbx
  __int64 v11; // rdx
  unsigned int v12; // edx
  const unsigned __int16 **v13; // rdx
  __int64 v14; // rdx
  unsigned int v15; // edx
  unsigned int phkResult; // [rsp+20h] [rbp-E0h]
  wil::details::registry_watcher_state *v17; // [rsp+30h] [rbp-D0h] BYREF
  wil::details::registry_watcher_state *v18; // [rsp+38h] [rbp-C8h] BYREF
  PSRWLOCK SRWLock; // [rsp+40h] [rbp-C0h] BYREF
  LPCWSTR lpSubKey; // [rsp+48h] [rbp-B8h] BYREF
  int v21; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v22[15]; // [rsp+58h] [rbp-A8h] BYREF
  int v23; // [rsp+D0h] [rbp-30h] BYREF
  _QWORD v24[15]; // [rsp+D8h] [rbp-28h] BYREF
  HKEY v25; // [rsp+150h] [rbp+50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+78h]

  if ( pv[72] )
    return 1LL;
  *((_DWORD *)pv + 19) = SHGlobalCounterGetValue(GLOBALCOUNTER_COMMONPLACES_LIST_CACHE|GLOBALCOUNTER_OVERLAYMANAGER);
  SHGlobalCounterIncrement(GLOBALCOUNTER_COMMONPLACES_LIST_CACHE|GLOBALCOUNTER_OVERLAYMANAGER);
  ThreadpoolTimer = CreateThreadpoolTimer(lambda_246b91cc72685d5810e10b9011c3a432_::_lambda_invoker_cdecl_, pv, 0LL);
  wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
    pv + 64,
    ThreadpoolTimer);
  if ( !*((_QWORD *)pv + 8) )
  {
    v11 = 812LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v11,
             (unsigned int)"shell\\shell32\\banners\\datamodel.cpp",
             v4);
  }
  EventW = (wil::details *)CreateEventW(0LL, 1, 1, 0LL);
  if ( pv + 56 == (_BYTE *)&v17 )
  {
    if ( EventW )
      wil::details::CloseHandle(EventW, v6);
  }
  else
  {
    _reset___unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAAXPEAX_Z(
      pv + 56,
      EventW);
  }
  if ( !*((_QWORD *)pv + 7) )
  {
    v11 = 816LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v11,
             (unsigned int)"shell\\shell32\\banners\\datamodel.cpp",
             v4);
  }
  v22[0] = off_1806CA210;
  v22[1] = pv;
  v22[13] = v22;
  v17 = 0LL;
  wil::registry_watcher_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (*)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::registry_watcher_state *,wil::details::registry_watcher_state *,0,std::nullptr_t>>,wil::err_returncode_policy>::create(
    &v17,
    -2147483647LL,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\BannerStore");
  if ( pv + 40 == (_BYTE *)&v17 )
  {
    v7 = v17;
  }
  else
  {
    wil::details::unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (*)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::registry_watcher_state *,wil::details::registry_watcher_state *,0,std::nullptr_t>>::reset(
      pv + 40,
      v17);
    v7 = 0LL;
    v17 = 0LL;
  }
  if ( v7 )
  {
    AcquireSRWLockExclusive((PSRWLOCK)v7 + 19);
    SRWLock = (PSRWLOCK)((char *)v7 + 152);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v7 + 37, 0xFFFFFFFF) == 1 )
    {
      wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::reset(
        &SRWLock,
        0LL);
      wil::details::registry_watcher_state::`scalar deleting destructor'(v17, v12);
    }
    if ( SRWLock )
      ReleaseSRWLockExclusive(SRWLock);
  }
  wistd::function<void (enum wil::RegistryChangeKind)>::~function<void (enum wil::RegistryChangeKind)>(&v21);
  if ( !*((_QWORD *)pv + 5) )
  {
    SyncRootManagerRegistryLocation = -2147024882;
    v14 = 826LL;
LABEL_31:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v14,
      (unsigned int)"shell\\shell32\\banners\\datamodel.cpp",
      (const char *)SyncRootManagerRegistryLocation,
      (int)&v21);
    return SyncRootManagerRegistryLocation;
  }
  SyncRootManagerRegistryLocation = Windows::Internal::SyncRootHelpers::GetSyncRootManagerRegistryLocation(
                                      (Windows::Internal::SyncRootHelpers *)&lpSubKey,
                                      v13);
  if ( (SyncRootManagerRegistryLocation & 0x80000000) != 0 )
  {
    v14 = 830LL;
    goto LABEL_31;
  }
  v25 = 0LL;
  v9 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, lpSubKey, 0, 0x20119u, &v25);
  if ( v9 )
  {
    SyncRootManagerRegistryLocation = wil::details::in1diag3::Return_Win32(
                                        retaddr,
                                        (void *)0x341,
                                        (unsigned int)"shell\\shell32\\banners\\datamodel.cpp",
                                        (const char *)v9,
                                        phkResult);
    goto LABEL_33;
  }
  v24[0] = off_1806CA210;
  v24[1] = pv;
  v24[13] = v24;
  v18 = 0LL;
  wil::registry_watcher_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (*)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::registry_watcher_state *,wil::details::registry_watcher_state *,0,std::nullptr_t>>,wil::err_returncode_policy>::create(
    &v18,
    v25,
    &pszStart);
  if ( pv + 48 == (_BYTE *)&v18 )
  {
    v10 = v18;
  }
  else
  {
    wil::details::unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (*)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::registry_watcher_state *,wil::details::registry_watcher_state *,0,std::nullptr_t>>::reset(
      pv + 48,
      v18);
    v10 = 0LL;
    v18 = 0LL;
  }
  if ( v10 )
  {
    AcquireSRWLockExclusive((PSRWLOCK)v10 + 19);
    SRWLock = (PSRWLOCK)((char *)v10 + 152);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v10 + 37, 0xFFFFFFFF) == 1 )
    {
      wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::reset(
        &SRWLock,
        0LL);
      wil::details::registry_watcher_state::`scalar deleting destructor'(v18, v15);
    }
    if ( SRWLock )
      ReleaseSRWLockExclusive(SRWLock);
  }
  wistd::function<void (enum wil::RegistryChangeKind)>::~function<void (enum wil::RegistryChangeKind)>(&v23);
  if ( !*((_QWORD *)pv + 6) )
  {
    SyncRootManagerRegistryLocation = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x346,
      (unsigned int)"shell\\shell32\\banners\\datamodel.cpp",
      (const char *)0x8007000ELL,
      (int)&v23);
LABEL_33:
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>(&v25);
    return SyncRootManagerRegistryLocation;
  }
  pv[72] = 1;
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&v25);
  return 0LL;
}
