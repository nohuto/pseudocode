/*
 * XREFs of ?SubscribeToServices@CApplicationManager@@UEAAJPEAUIServiceProvider@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$GetActivationFactory@V?$ComPtr@UIContextIdentifierStatics@Holographic@Shell@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIContextIdentifierStatics@Holographic@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??$Register@UIViewPresentationMediator@@P81@EAAJPEAUIWindowManagementShowMoveSizeEvents@@PEAK@ZP81@EAAJK@ZPEAVCApplicationManager@@@SmartCookie@@QEAAJPEAUIViewPresentationMediator@@P81@EAAJPEAUIWindowManagementShowMoveSizeEvents@@PEAK@ZP81@EAAJK@ZPEAVCApplicationManager@@@Z
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$ITypedEventHandler@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@2345@@Foundation@Windows@@@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??4?$ComPtr@UIImmersiveShellHookService@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveShellHookService@@@Z
 *     ?_CreatePerMonitorComponents@CApplicationManager@@AEAAJPEAUIServiceProvider@@PEAUIImmersiveMonitor@@@Z
 *     ?_FinalizeApplicationRecovery@CApplicationManager@@AEAAXXZ
 *     ?_RecoverApplicationViews@CApplicationManager@@AEAAXPEAUIViewEventDispatcherCrashRecovery@@@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?HandleFailure@CCriticalFailureHandler@@QEBAXPEAJPEBGIPEA_K2@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsForcedAppWindow@CApplicationManagerUtility@@YA_NPEAUHWND__@@@Z
 *     ?IsOwnedWindow@CApplicationManagerUtility@@YA_NPEAUHWND__@@@Z
 *     ?OnShellHookMessage@CApplicationManager@@UEAAJ_K_J@Z
 *     ?RecoverApplicationWindows@@YAJPEAUIImmersiveShellHookNotification@@@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VFtmBase@23@VCImmersiveShellComponentWithGITSite@@UIImmersiveApplicationManager@@UIImmersiveShellHookNotification@@UIImmersiveApplicationArrayService@@UIImmersiveApplicationArrayService2@@UIImmersiveApplicationVisibilityOverride@@UIIAMServiceProvider@@UISpecialWindowMessageCallback@@UIImmersiveMonitorNotification@@UIApplicationManagerViewPosition@@UIImmersiveApplicationNotificationService@@UIImmersiveAppNotificationListeners@@UIImmersiveApplicationManagerInternal@@UIImmersiveApplicationManagerSafeForSyncCallouts@@UIImmersiveApplicationManagerSafeForSyncCallouts2@@UIApplicationStateChangeHandler@@UIImmersiveSessionIdleNotification@@UIRequestTrustedComponentForegroundControlInitialization@@UIAppSwitchingTestability@@UIImmersiveApplicationPresentation@@UIApplicationViewReconstitution@@UIApplicationViewSerialization@@UIPrivilegedOperationsConsumer@@UIObjectProviderForWindow@ViewManagerInterop@Desktop@Shell@Internal@Windows@@UIImmersiveApplicationTerminator@@UIImmersiveApplicationTitleBarManager@@UIUncloakWindowService@@UIXamlIslandPopupManager@@UIWindowManagementShowMoveSizeEvents@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?ReleaseAndGetAddressOf@?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@QEAAPEAPEAUIImmersiveMonitor@@XZ
 *     ?s_CreateInstance@CMonitorNotificationHelper@@SAJPEAUIImmersiveMonitorNotification@@AEBU_GUID@@PEAPEAX@Z
 *     ?s_CreateInstance@CVisibilityOverride@@SAJPEAUIImmersiveApplicationVisibilityOverride@@AEBU_GUID@@PEAPEAX@Z
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     CIAMGlobals::QueueViewManagementTask__lambda_dd218d06e01812e8f78efc8b549ff05d___
 *     McGenEventWrite_EventWriteTransfer
 *     WPP_SF_
 */

// Hidden C++ exception states: #wind=13
__int64 __fastcall CApplicationManager::SubscribeToServices(CApplicationManager *this, struct IServiceProvider *a2)
{
  HRESULT (__cdecl *QueryService)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  CCriticalFailureHandler *v5; // rcx
  int PerMonitorComponents; // edi
  void *v7; // rbx
  PSRWLOCK v8; // rsi
  HRESULT (__cdecl *v9)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  CCriticalFailureHandler *v10; // rcx
  void (__fastcall ***v11)(_QWORD, _QWORD, _QWORD); // rbx
  void (__fastcall *v12)(_QWORD, GUID *, struct IViewEventDispatcherCrashRecovery **); // rdi
  _OWORD *v13; // rax
  _OWORD *v14; // rbx
  void (__fastcall ***v15)(_QWORD, _QWORD, _QWORD); // rdi
  void (__fastcall *v16)(_QWORD, GUID *, struct IViewEventDispatcherCrashRecovery **); // rsi
  CCriticalFailureHandler *v17; // rcx
  HRESULT (__cdecl *v18)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  CCriticalFailureHandler *v19; // rcx
  CCriticalFailureHandler *v20; // rcx
  CCriticalFailureHandler *v21; // rcx
  HRESULT (__cdecl *v22)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  _QWORD *v23; // r12
  CCriticalFailureHandler *v24; // rcx
  HRESULT (__cdecl *v25)(IServiceProvider *, const GUID *const, const IID *const, void **); // rdi
  CCriticalFailureHandler *v26; // rcx
  HRESULT (__cdecl *v27)(IServiceProvider *, const GUID *const, const IID *const, void **); // rdi
  CCriticalFailureHandler *v28; // rcx
  __int64 v29; // rdi
  __int64 (__fastcall *v30)(__int64, __int64 *); // rbx
  __int64 *AddressOf; // rax
  CCriticalFailureHandler *v32; // rcx
  CCriticalFailureHandler *v33; // rcx
  char *v34; // rbx
  CCriticalFailureHandler *v35; // rcx
  __int64 v36; // r8
  CCriticalFailureHandler *v37; // rcx
  __int64 v38; // r8
  __int64 v39; // rdx
  void *v40; // r8
  CCriticalFailureHandler *v41; // rcx
  CCriticalFailureHandler *v42; // rcx
  CCriticalFailureHandler *v43; // rcx
  CApplicationManagerUtility *ForegroundWindow; // rax
  HWND v45; // rdx
  CApplicationManagerUtility *v46; // rsi
  CCriticalFailureHandler *v47; // rcx
  HRESULT (__cdecl *v48)(IServiceProvider *, const GUID *const, const IID *const, void **); // rdi
  CCriticalFailureHandler *v49; // rcx
  CCriticalFailureHandler *v50; // rcx
  unsigned __int64 v51; // rcx
  CCriticalFailureHandler *v52; // rcx
  CCriticalFailureHandler *v53; // rcx
  CCriticalFailureHandler *v54; // rcx
  CCriticalFailureHandler *v55; // rcx
  HRESULT (__cdecl *v56)(IServiceProvider *, const GUID *const, const IID *const, void **); // rdi
  CCriticalFailureHandler *v57; // rcx
  __int64 v58; // rcx
  volatile int *v59; // rdx
  WPP_TRACE_CONTROL_BLOCK *v60; // rcx
  signed __int64 v61; // rax
  int v62; // r8d
  signed __int64 v63; // rtt
  signed __int64 v64; // rax
  signed __int64 v65; // rtt
  volatile int *v66; // rdx
  int v67; // edi
  const struct _GUID *v68; // rdx
  struct IImmersiveApplicationVisibilityOverride *v69; // rcx
  CCriticalFailureHandler *v70; // rcx
  CCriticalFailureHandler *v71; // rcx
  HRESULT (__cdecl *v72)(IServiceProvider *, const GUID *const, const IID *const, void **); // rdi
  CCriticalFailureHandler *v73; // rcx
  __int64 v74; // r8
  CCriticalFailureHandler *v75; // rcx
  LSTATUS DWORD; // eax
  HWND v78; // rdx
  bool IsForcedAppWindow; // al
  __int64 v80; // rdx
  unsigned int v81; // eax
  char *v82; // rcx
  int v83; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v84; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v85; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v86; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v87; // [rsp+5Ch] [rbp-A4h] BYREF
  unsigned int v88; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v89; // [rsp+64h] [rbp-9Ch] BYREF
  void (__fastcall ***v90)(_QWORD, GUID *, struct IViewEventDispatcherCrashRecovery **); // [rsp+68h] [rbp-98h] BYREF
  __int64 v91; // [rsp+70h] [rbp-90h] BYREF
  __int64 v92; // [rsp+78h] [rbp-88h] BYREF
  void *v93; // [rsp+80h] [rbp-80h] BYREF
  struct IViewEventDispatcherCrashRecovery *v94; // [rsp+88h] [rbp-78h] BYREF
  PVOID v95; // [rsp+90h] [rbp-70h] BYREF
  unsigned int v96; // [rsp+98h] [rbp-68h] BYREF
  unsigned int v97; // [rsp+9Ch] [rbp-64h] BYREF
  unsigned int v98; // [rsp+A0h] [rbp-60h] BYREF
  unsigned int v99; // [rsp+A4h] [rbp-5Ch] BYREF
  unsigned int v100; // [rsp+A8h] [rbp-58h] BYREF
  unsigned int v101; // [rsp+ACh] [rbp-54h] BYREF
  unsigned int v102; // [rsp+B0h] [rbp-50h] BYREF
  unsigned int v103; // [rsp+B4h] [rbp-4Ch] BYREF
  unsigned int v104; // [rsp+B8h] [rbp-48h] BYREF
  unsigned int v105; // [rsp+BCh] [rbp-44h] BYREF
  unsigned int v106; // [rsp+C0h] [rbp-40h] BYREF
  unsigned int v107; // [rsp+C4h] [rbp-3Ch] BYREF
  unsigned int v108; // [rsp+C8h] [rbp-38h] BYREF
  unsigned int v109; // [rsp+CCh] [rbp-34h] BYREF
  unsigned int v110; // [rsp+D0h] [rbp-30h] BYREF
  unsigned int v111; // [rsp+D4h] [rbp-2Ch] BYREF
  unsigned int v112; // [rsp+D8h] [rbp-28h] BYREF
  unsigned int v113; // [rsp+DCh] [rbp-24h] BYREF
  unsigned int v114; // [rsp+E0h] [rbp-20h] BYREF
  unsigned int v115; // [rsp+E4h] [rbp-1Ch] BYREF
  unsigned int v116; // [rsp+E8h] [rbp-18h] BYREF
  PVOID Ptr; // [rsp+F0h] [rbp-10h] BYREF
  struct IImmersiveMonitor *v118; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v119; // [rsp+100h] [rbp+0h] BYREF
  __int128 v120; // [rsp+108h] [rbp+8h] BYREF
  _BYTE v121[24]; // [rsp+118h] [rbp+18h]
  HSTRING string; // [rsp+130h] [rbp+30h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+138h] [rbp+38h] BYREF
  HSTRING_HEADER v124; // [rsp+150h] [rbp+50h] BYREF
  __int64 v125; // [rsp+168h] [rbp+68h]
  _EVENT_DATA_DESCRIPTOR v126; // [rsp+170h] [rbp+70h] BYREF
  _EVENT_DATA_DESCRIPTOR v127; // [rsp+180h] [rbp+80h] BYREF

  v95 = 0LL;
  QueryService = a2->lpVtbl->QueryService;
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v95);
  PerMonitorComponents = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, PVOID *))QueryService)(
                           a2,
                           &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
                           &GUID_52840c9b_dbca_427b_94cd_6989ee80a480,
                           &v95);
  v83 = PerMonitorComponents;
  if ( CRVPrivate::cfhImmersiveShellStartup )
  {
    goto LABEL_2;
  }
  if ( SHRegGetDWORD(HKEY_LOCAL_MACHINE, lpSubKey, L"FakeFailure", &v105) >= 0 )
  {
    switch ( v105 )
    {
      case 2u:
        PerMonitorComponents = -2023406815;
        v83 = -2023406815;
        goto LABEL_104;
      case 3u:
        PerMonitorComponents = -2023406814;
        break;
      case 4u:
        PerMonitorComponents = -2147418094;
        break;
      case 5u:
        PerMonitorComponents = -2147022986;
        break;
      default:
        goto LABEL_104;
    }
    v83 = PerMonitorComponents;
  }
LABEL_104:
  CRVPrivate::cfhImmersiveShellStartup = 1;
LABEL_2:
  if ( PerMonitorComponents >= 0 )
  {
    goto LABEL_3;
  }
  if ( PerMonitorComponents != -2147024882 && PerMonitorComponents != -2144862209 )
  {
    CCriticalFailureHandler::HandleFailure(v5, &v83, L"pcshell\\twinui\\appmanager\\lib\\appmanager.cpp", 2569);
    PerMonitorComponents = v83;
  }
  if ( PerMonitorComponents >= 0 )
  {
LABEL_3:
    v7 = v95;
    v8 = CApplicationManagerUtility::g_pIAMGlobals;
    if ( CApplicationManagerUtility::g_pIAMGlobals[14].Ptr != v95 )
    {
      Ptr = v95;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&Ptr);
      Ptr = v8[14].Ptr;
      v8[14].Ptr = v7;
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&Ptr);
    }
  }
  v94 = 0LL;
  if ( PerMonitorComponents >= 0 )
  {
    v90 = 0LL;
    v9 = a2->lpVtbl->QueryService;
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v90);
    PerMonitorComponents = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, void (__fastcall ****)(_QWORD, GUID *, struct IViewEventDispatcherCrashRecovery **)))v9)(
                             a2,
                             &SID_ViewEventDispatcher,
                             &GUID_22347704_c4ce_4e82_afeb_c6a00e06cc3a,
                             &v90);
    v83 = PerMonitorComponents;
    if ( CRVPrivate::cfhImmersiveShellStartup )
    {
LABEL_7:
      if ( PerMonitorComponents < 0 )
      {
        if ( PerMonitorComponents != -2147024882 && PerMonitorComponents != -2144862209 )
        {
          CCriticalFailureHandler::HandleFailure(v10, &v83, L"pcshell\\twinui\\appmanager\\lib\\appmanager.cpp", 2580);
          PerMonitorComponents = v83;
        }
        if ( PerMonitorComponents < 0 )
        {
          goto LABEL_15;
        }
      }
      v11 = (void (__fastcall ***)(_QWORD, _QWORD, _QWORD))v90;
      v12 = **v90;
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v94);
      v12(v11, &GUID_58c1ac38_4edf_4ada_aa81_375958b4c848, &v94);
      *(_QWORD *)&v120 = CApplicationManager::_HandleViewEvent;
      DWORD2(v120) = 0;
      *(_QWORD *)v121 = (char *)this - 88;
      *(_OWORD *)&v121[8] = v120;
      v13 = operator new(40LL, (const struct std::nothrow_t *)&std::nothrow);
      v14 = v13;
      if ( v13 )
      {
        Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>>((__int64)v13);
        v14[1] = *(_OWORD *)v121;
        *((_QWORD *)v14 + 4) = *(_QWORD *)&v121[16];
        *(_QWORD *)v14 = &Microsoft::WRL::Details::DelegateArgTraits<long (Windows::Foundation::ITypedEventHandler_impl<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>::*)(Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *)>::DelegateInvokeHelper<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>,_lambda_618126d0e30524ea9a34e34e78b13d6b_,-1,Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>::`vftable';
      }
      else
      {
        v14 = 0LL;
      }
      *(_QWORD *)&v120 = v14;
      v15 = (void (__fastcall ***)(_QWORD, _QWORD, _QWORD))v90;
      v16 = (*v90)[6];
      if ( WindowsCreateStringReference(
             L"Windows.Internal.ShellExperience.TopLevelApplication",
             0x34u,
             &hstringHeader,
             &string) < 0 )
      {
        RaiseException(0xC000000D, 1u, 0, 0LL);
      }
      PerMonitorComponents = ((__int64 (__fastcall *)(void (__fastcall ***)(_QWORD, _QWORD, _QWORD), _OWORD *, _QWORD, HSTRING, int, char *))v16)(
                               v15,
                               v14,
                               0LL,
                               string,
                               35,
                               (char *)this + 736);
      v83 = PerMonitorComponents;
      if ( CRVPrivate::cfhImmersiveShellStartup )
      {
LABEL_13:
        if ( PerMonitorComponents < 0 && PerMonitorComponents != -2147024882 && PerMonitorComponents != -2144862209 )
        {
          CCriticalFailureHandler::HandleFailure(v17, &v83, L"pcshell\\twinui\\appmanager\\lib\\appmanager.cpp", 2597);
          PerMonitorComponents = v83;
        }
        Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v120);
LABEL_15:
        Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v90);
        goto LABEL_16;
      }
      if ( SHRegGetDWORD(HKEY_LOCAL_MACHINE, lpSubKey, L"FakeFailure", &v107) < 0 )
      {
LABEL_108:
        CRVPrivate::cfhImmersiveShellStartup = 1;
        goto LABEL_13;
      }
      switch ( v107 )
      {
        case 2u:
          PerMonitorComponents = -2023406815;
          v83 = -2023406815;
          goto LABEL_108;
        case 3u:
          PerMonitorComponents = -2023406814;
          break;
        case 4u:
          PerMonitorComponents = -2147418094;
          break;
        case 5u:
          PerMonitorComponents = -2147022986;
          break;
        default:
          goto LABEL_108;
      }
      v83 = PerMonitorComponents;
      goto LABEL_108;
    }
    if ( SHRegGetDWORD(HKEY_LOCAL_MACHINE, lpSubKey, L"FakeFailure", &v106) < 0 )
    {
LABEL_106:
      CRVPrivate::cfhImmersiveShellStartup = 1;
      goto LABEL_7;
    }
    switch ( v106 )
    {
      case 2u:
        PerMonitorComponents = -2023406815;
        v83 = -2023406815;
        goto LABEL_106;
      case 3u:
        PerMonitorComponents = -2023406814;
        break;
      case 4u:
        PerMonitorComponents = -2147418094;
        break;
      case 5u:
        PerMonitorComponents = -2147022986;
        break;
      default:
        goto LABEL_106;
    }
    v83 = PerMonitorComponents;
    goto LABEL_106;
  }
LABEL_16:
  v85 = 0LL;
  if ( PerMonitorComponents < 0 )
  {
    goto LABEL_102;
  }
  v18 = a2->lpVtbl->QueryService;
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(&v85);
  PerMonitorComponents = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, __int64 *))v18)(
                           a2,
                           &SID_ImmersiveShellHookService,
                           &GUID_914d9b3a_5e53_4e14_bbba_46062acb35a4,
                           &v85);
  v83 = PerMonitorComponents;
  if ( !CRVPrivate::cfhImmersiveShellStartup )
  {
    if ( SHRegGetDWORD(HKEY_LOCAL_MACHINE, lpSubKey, L"FakeFailure", &v108) < 0 )
    {
LABEL_110:
      CRVPrivate::cfhImmersiveShellStartup = 1;
      goto LABEL_18;
    }
    switch ( v108 )
    {
      case 2u:
        PerMonitorComponents = -2023406815;
        v83 = -2023406815;
        goto LABEL_110;
      case 3u:
        PerMonitorComponents = -2023406814;
        break;
      case 4u:
        PerMonitorComponents = -2147418094;
        break;
      case 5u:
        PerMonitorComponents = -2147022986;
        break;
      default:
        goto LABEL_110;
    }
    v83 = PerMonitorComponents;
    goto LABEL_110;
  }
LABEL_18:
  if ( PerMonitorComponents < 0 )
  {
    if ( PerMonitorComponents != -2147024882 && PerMonitorComponents != -2144862209 )
    {
      CCriticalFailureHandler::HandleFailure(v19, &v83, L"pcshell\\twinui\\appmanager\\lib\\appmanager.cpp", 2607);
      PerMonitorComponents = v83;
    }
    if ( PerMonitorComponents < 0 )
    {
      goto LABEL_102;
    }
  }
  PerMonitorComponents = (*(__int64 (__fastcall **)(__int64, void *, __int64, unsigned __int64, char *))(*(_QWORD *)v85 + 24LL))(
                           v85,
                           &unk_1808155E0,
                           18LL,
                           ((unsigned __int64)this + 72) & -(__int64)(this != (CApplicationManager *)88),
                           (char *)this + 704);
  v83 = PerMonitorComponents;
  if ( !CRVPrivate::cfhImmersiveShellStartup )
  {
    if ( SHRegGetDWORD(HKEY_LOCAL_MACHINE, lpSubKey, L"FakeFailure", &v110) < 0 )
    {
LABEL_112:
      CRVPrivate::cfhImmersiveShellStartup = 1;
      goto LABEL_20;
    }
    switch ( v110 )
    {
      case 2u:
        PerMonitorComponents = -2023406815;
        v83 = -2023406815;
        goto LABEL_112;
      case 3u:
        PerMonitorComponents = -2023406814;
        break;
      case 4u:
        PerMonitorComponents = -2147418094;
        break;
      case 5u:
        PerMonitorComponents = -2147022986;
        break;
      default:
        goto LABEL_112;
    }
    v83 = PerMonitorComponents;
    goto LABEL_112;
  }
LABEL_20:
  if ( PerMonitorComponents < 0 )
  {
    if ( PerMonitorComponents != -2147024882 && PerMonitorComponents != -2144862209 )
    {
      CCriticalFailureHandler::HandleFailure(v20, &v83, L"pcshell\\twinui\\appmanager\\lib\\appmanager.cpp", 2636);
      PerMonitorComponents = v83;
    }
    if ( PerMonitorComponents < 0 )
    {
      goto LABEL_102;
    }
  }
  Microsoft::WRL::ComPtr<IImmersiveShellHookService>::operator=((__int64 *)(*((_QWORD *)this + 89) + 8LL), v85);
  PerMonitorComponents = (*(__int64 (__fastcall **)(_QWORD, struct IServiceProvider *))(**((_QWORD **)this + 65) + 24LL))(
                           *((_QWORD *)this + 65),
                           a2);
  v83 = PerMonitorComponents;
  if ( !CRVPrivate::cfhImmersiveShellStartup )
  {
    if ( SHRegGetDWORD(HKEY_LOCAL_MACHINE, lpSubKey, L"FakeFailure", &v111) < 0 )
    {
LABEL_114:
      CRVPrivate::cfhImmersiveShellStartup = 1;
      goto LABEL_22;
    }
    switch ( v111 )
    {
      case 2u:
        PerMonitorComponents = -2023406815;
        v83 = -2023406815;
        goto LABEL_114;
      case 3u:
        PerMonitorComponents = -2023406814;
        break;
      case 4u:
        PerMonitorComponents = -2147418094;
        break;
      case 5u:
        PerMonitorComponents = -2147022986;
        break;
      default:
        goto LABEL_114;
    }
    v83 = PerMonitorComponents;
    goto LABEL_114;
  }
LABEL_22:
  if ( PerMonitorComponents < 0 )
  {
    if ( PerMonitorComponents != -2147024882 && PerMonitorComponents != -2144862209 )
    {
      CCriticalFailureHandler::HandleFailure(v21, &v83, L"pcshell\\twinui\\appmanager\\lib\\appmanager.cpp", 2649);
      PerMonitorComponents = v83;
    }
    if ( PerMonitorComponents < 0 )
    {
      goto LABEL_102;
    }
  }
  v22 = a2->lpVtbl->QueryService;
  v23 = (_QWORD *)((char *)this + 472);
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)this + 59);
  PerMonitorComponents = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, char *))v22)(
                           a2,
                           &SID_IImmersiveMonitorService,
                           &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
                           (char *)this + 472);
  v83 = PerMonitorComponents;
  if ( !CRVPrivate::cfhImmersiveShellStartup )
  {
    if ( SHRegGetDWORD(HKEY_LOCAL_MACHINE, lpSubKey, L"FakeFailure", &v112) < 0 )
    {
LABEL_116:
      CRVPrivate::cfhImmersiveShellStartup = 1;
      goto LABEL_24;
    }
    switch ( v112 )
    {
      case 2u:
        PerMonitorComponents = -2023406815;
        break;
      case 3u:
        PerMonitorComponents = -2023406814;
        break;
      case 4u:
        PerMonitorComponents = -2147418094;
        break;
      case 5u:
        PerMonitorComponents = -2147022986;
        break;
      default:
        goto LABEL_116;
    }
    v83 = PerMonitorComponents;
    goto LABEL_116;
  }
LABEL_24:
  if ( PerMonitorComponents < 0 )
  {
    if ( PerMonitorComponents != -2147024882 && PerMonitorComponents != -2144862209 )
    {
      CCriticalFailureHandler::HandleFailure(v24, &v83, L"pcshell\\twinui\\appmanager\\lib\\appmanager.cpp", 2658);
      PerMonitorComponents = v83;
    }
    if ( PerMonitorComponents < 0 )
    {
      goto LABEL_102;
    }
  }
  v25 = a2->lpVtbl->QueryService;
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)this + 62);
  PerMonitorComponents = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, char *))v25)(
                           a2,
                           &SID_ProcessLifetimeManagerControl,
                           &GUID_69c083b1_7f6f_490d_9d77_c0219a95b25d,
                           (char *)this + 496);
  v83 = PerMonitorComponents;
  if ( !CRVPrivate::cfhImmersiveShellStartup )
  {
    if ( SHRegGetDWORD(HKEY_LOCAL_MACHINE, lpSubKey, L"FakeFailure", &v113) < 0 )
    {
LABEL_118:
      CRVPrivate::cfhImmersiveShellStartup = 1;
      goto LABEL_26;
    }
    switch ( v113 )
    {
      case 2u:
        PerMonitorComponents = -2023406815;
        break;
      case 3u:
        PerMonitorComponents = -2023406814;
        break;
      case 4u:
        PerMonitorComponents = -2147418094;
        break;
      case 5u:
        PerMonitorComponents = -2147022986;
        break;
      default:
        goto LABEL_118;
    }
    v83 = PerMonitorComponents;
    goto LABEL_118;
  }
LABEL_26:
  if ( PerMonitorComponents < 0 )
  {
    if ( PerMonitorComponents != -2147024882 && PerMonitorComponents != -2144862209 )
    {
      CCriticalFailureHandler::HandleFailure(v26, &v83, L"pcshell\\twinui\\appmanager\\lib\\appmanager.cpp", 2667);
      PerMonitorComponents = v83;
    }
    if ( PerMonitorComponents < 0 )
    {
      goto LABEL_102;
    }
  }
  v27 = a2->lpVtbl->QueryService;
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)this + 84);
  PerMonitorComponents = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))v27)(
                           a2,
                           &GUID_33ebffef_6a18_4802_8f40_9330e473ed1c,
                           &GUID_33ebffef_6a18_4802_8f40_9330e473ed1c,
                           (char *)this + 672);
  v83 = PerMonitorComponents;
  if ( !CRVPrivate::cfhImmersiveShellStartup )
  {
    if ( SHRegGetDWORD(HKEY_LOCAL_MACHINE, lpSubKey, L"FakeFailure", &v114) < 0 )
    {
LABEL_120:
      CRVPrivate::cfhImmersiveShellStartup = 1;
      goto LABEL_28;
    }
    switch ( v114 )
    {
      case 2u:
        PerMonitorComponents = -2023406815;
        break;
      case 3u:
        PerMonitorComponents = -2023406814;
        break;
      case 4u:
        PerMonitorComponents = -2147418094;
        break;
      case 5u:
        PerMonitorComponents = -2147022986;
        break;
      default:
        goto LABEL_120;
    }
    v83 = PerMonitorComponents;
    goto LABEL_120;
  }
LABEL_28:
  if ( PerMonitorComponents < 0 )
  {
    if ( PerMonitorComponents != -2147024882 && PerMonitorComponents != -2144862209 )
    {
      CCriticalFailureHandler::HandleFailure(v28, &v83, L"pcshell\\twinui\\appmanager\\lib\\appmanager.cpp", 2671);
      PerMonitorComponents = v83;
    }
    if ( PerMonitorComponents < 0 )
    {
      goto LABEL_102;
    }
  }
  v118 = 0LL;
  v29 = *v23;
  v30 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)*v23 + 64LL);
  AddressOf = Microsoft::WRL::ComPtr<IImmersiveMonitor>::ReleaseAndGetAddressOf((__int64 *)&v118);
  PerMonitorComponents = v30(v29, AddressOf);
  v83 = PerMonitorComponents;
  if ( !CRVPrivate::cfhImmersiveShellStartup )
  {
    if ( SHRegGetDWORD(HKEY_LOCAL_MACHINE, lpSubKey, L"FakeFailure", &v115) < 0 )
    {
LABEL_122:
      CRVPrivate::cfhImmersiveShellStartup = 1;
      goto LABEL_30;
    }
    switch ( v115 )
    {
      case 2u:
        PerMonitorComponents = -2023406815;
        break;
      case 3u:
        PerMonitorComponents = -2023406814;
        break;
      case 4u:
        PerMonitorComponents = -2147418094;
        break;
      case 5u:
        PerMonitorComponents = -2147022986;
        break;
      default:
        goto LABEL_122;
    }
    v83 = PerMonitorComponents;
    goto LABEL_122;
  }
LABEL_30:
  if ( PerMonitorComponents >= 0 )
  {
    goto LABEL_31;
  }
  if ( PerMonitorComponents != -2147024882 && PerMonitorComponents != -2144862209 )
  {
    CCriticalFailureHandler::HandleFailure(v32, &v83, L"pcshell\\twinui\\appmanager\\lib\\appmanager.cpp", 2685);
    PerMonitorComponents = v83;
  }
  if ( PerMonitorComponents >= 0 )
  {
LABEL_31:
    PerMonitorComponents = CApplicationManager::_CreatePerMonitorComponents(
                             (CApplicationManager *)((char *)this - 88),
                             a2,
                             v118);
    v83 = PerMonitorComponents;
    if ( CRVPrivate::cfhImmersiveShellStartup )
    {
LABEL_32:
      if ( PerMonitorComponents < 0 && PerMonitorComponents != -2147024882 && PerMonitorComponents != -2144862209 )
      {
        CCriticalFailureHandler::HandleFailure(v33, &v83, L"pcshell\\twinui\\appmanager\\lib\\appmanager.cpp", 2688);
        PerMonitorComponents = v83;
      }
      goto LABEL_33;
    }
    if ( SHRegGetDWORD(HKEY_LOCAL_MACHINE, lpSubKey, L"FakeFailure", &v116) < 0 )
    {
LABEL_124:
      CRVPrivate::cfhImmersiveShellStartup = 1;
      goto LABEL_32;
    }
    switch ( v116 )
    {
      case 2u:
        PerMonitorComponents = -2023406815;
        break;
      case 3u:
        PerMonitorComponents = -2023406814;
        break;
      case 4u:
        PerMonitorComponents = -2147418094;
        break;
      case 5u:
        PerMonitorComponents = -2147022986;
        break;
      default:
        goto LABEL_124;
    }
    v83 = PerMonitorComponents;
    goto LABEL_124;
  }
LABEL_33:
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v118);
  if ( PerMonitorComponents < 0 )
  {
    goto LABEL_102;
  }
  v34 = (char *)this - 88;
  PerMonitorComponents = (*(__int64 (__fastcall **)(_QWORD, struct IServiceProvider *, unsigned __int64))(**((_QWORD **)this + 57) + 40LL))(
                           *((_QWORD *)this + 57),
                           a2,
                           -(__int64)(this != (CApplicationManager *)88) & ((unsigned __int64)this + 152));
  v83 = PerMonitorComponents;
  if ( !CRVPrivate::cfhImmersiveShellStartup )
  {
    if ( SHRegGetDWORD(HKEY_LOCAL_MACHINE, lpSubKey, L"FakeFailure", &v96) < 0 )
    {
LABEL_126:
      CRVPrivate::cfhImmersiveShellStartup = 1;
      goto LABEL_35;
    }
    switch ( v96 )
    {
      case 2u:
        PerMonitorComponents = -2023406815;
        break;
      case 3u:
        PerMonitorComponents = -2023406814;
        break;
      case 4u:
        PerMonitorComponents = -2147418094;
        break;
      case 5u:
        PerMonitorComponents = -2147022986;
        break;
      default:
        goto LABEL_126;
    }
    v83 = PerMonitorComponents;
    goto LABEL_126;
  }
LABEL_35:
  if ( PerMonitorComponents < 0 )
  {
    if ( PerMonitorComponents != -2147024882 && PerMonitorComponents != -2144862209 )
    {
      CCriticalFailureHandler::HandleFailure(v35, &v83, L"pcshell\\twinui\\appmanager\\lib\\appmanager.cpp", 2697);
      PerMonitorComponents = v83;
    }
    if ( PerMonitorComponents < 0 )
    {
      goto LABEL_102;
    }
  }
  if ( (WPP_GLOBAL_Control->Flags[0] & 1) != 0 && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_(WPP_GLOBAL_Control->Logger, 0xAu, &WPP_4af357ccee453ab968314d50ee13d106_Traceguids);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      MICROSOFT_TWINUI_PUBLISHER_Context,
      &ImmersiveShell_AppManager_Reconstitution_Start,
      v36,
      1u,
      &v126);
  }
  PerMonitorComponents = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 65) + 56LL))(*((_QWORD *)this + 65));
  v83 = PerMonitorComponents;
  if ( !CRVPrivate::cfhImmersiveShellStartup )
  {
    if ( SHRegGetDWORD(HKEY_LOCAL_MACHINE, lpSubKey, L"FakeFailure", &v97) < 0 )
    {
LABEL_128:
      CRVPrivate::cfhImmersiveShellStartup = 1;
      goto LABEL_40;
    }
    switch ( v97 )
    {
      case 2u:
        PerMonitorComponents = -2023406815;
        break;
      case 3u:
        PerMonitorComponents = -2023406814;
        break;
      case 4u:
        PerMonitorComponents = -2147418094;
        break;
      case 5u:
        PerMonitorComponents = -2147022986;
        break;
      default:
        goto LABEL_128;
    }
    v83 = PerMonitorComponents;
    goto LABEL_128;
  }
LABEL_40:
  if ( PerMonitorComponents < 0 )
  {
    if ( PerMonitorComponents != -2147024882 && PerMonitorComponents != -2144862209 )
    {
      CCriticalFailureHandler::HandleFailure(v37, &v83, L"pcshell\\twinui\\appmanager\\lib\\appmanager.cpp", 2707);
      PerMonitorComponents = v83;
    }
    if ( PerMonitorComponents < 0 )
    {
      goto LABEL_48;
    }
  }
  CApplicationManager::_RecoverApplicationViews((CApplicationManager *)((char *)this - 88), v94);
  PerMonitorComponents = RecoverApplicationWindows(
                           (struct IImmersiveShellHookNotification *)(((unsigned __int64)this + 72) & -(__int64)(this != (CApplicationManager *)88)),
                           v39,
                           v40);
  v83 = PerMonitorComponents;
  if ( !CRVPrivate::cfhImmersiveShellStartup )
  {
    if ( SHRegGetDWORD(HKEY_LOCAL_MACHINE, lpSubKey, L"FakeFailure", &v98) < 0 )
    {
LABEL_130:
      CRVPrivate::cfhImmersiveShellStartup = 1;
      goto LABEL_42;
    }
    switch ( v98 )
    {
      case 2u:
        PerMonitorComponents = -2023406815;
        break;
      case 3u:
        PerMonitorComponents = -2023406814;
        break;
      case 4u:
        PerMonitorComponents = -2147418094;
        break;
      case 5u:
        PerMonitorComponents = -2147022986;
        break;
      default:
        goto LABEL_130;
    }
    v83 = PerMonitorComponents;
    goto LABEL_130;
  }
LABEL_42:
  if ( PerMonitorComponents < 0 )
  {
    if ( PerMonitorComponents != -2147024882 && PerMonitorComponents != -2144862209 )
    {
      CCriticalFailureHandler::HandleFailure(v41, &v83, L"pcshell\\twinui\\appmanager\\lib\\appmanager.cpp", 2714);
      PerMonitorComponents = v83;
    }
    if ( PerMonitorComponents < 0 )
    {
      goto LABEL_48;
    }
  }
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 65) + 64LL))(*((_QWORD *)this + 65));
  (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 83) + 32LL))(*((_QWORD *)this + 83), v85);
  PerMonitorComponents = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**((_QWORD **)this + 60) + 24LL))(
                           *((_QWORD *)this + 60),
                           *v23,
                           v85);
  v83 = PerMonitorComponents;
  if ( CRVPrivate::cfhImmersiveShellStartup )
  {
    goto LABEL_44;
  }
  if ( SHRegGetDWORD(HKEY_LOCAL_MACHINE, lpSubKey, L"FakeFailure", &v99) >= 0 )
  {
    switch ( v99 )
    {
      case 2u:
        PerMonitorComponents = -2023406815;
        break;
      case 3u:
        PerMonitorComponents = -2023406814;
        break;
      case 4u:
        PerMonitorComponents = -2147418094;
        break;
      case 5u:
        PerMonitorComponents = -2147022986;
        break;
      default:
        goto LABEL_132;
    }
    v83 = PerMonitorComponents;
  }
LABEL_132:
  CRVPrivate::cfhImmersiveShellStartup = 1;
LABEL_44:
  if ( PerMonitorComponents >= 0 )
  {
    goto LABEL_45;
  }
  if ( PerMonitorComponents != -2147024882 && PerMonitorComponents != -2144862209 )
  {
    CCriticalFailureHandler::HandleFailure(v42, &v83, L"pcshell\\twinui\\appmanager\\lib\\appmanager.cpp", 2726);
    PerMonitorComponents = v83;
  }
  if ( PerMonitorComponents >= 0 )
  {
LABEL_45:
    PerMonitorComponents = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 55) + 24LL))(
                             *((_QWORD *)this + 55),
                             *((_QWORD *)this + 60),
                             *v23);
    v83 = PerMonitorComponents;
    if ( CRVPrivate::cfhImmersiveShellStartup )
    {
LABEL_46:
      if ( PerMonitorComponents >= 0 )
      {
        goto LABEL_47;
      }
      if ( PerMonitorComponents != -2147024882 && PerMonitorComponents != -2144862209 )
      {
        CCriticalFailureHandler::HandleFailure(v43, &v83, L"pcshell\\twinui\\appmanager\\lib\\appmanager.cpp", 2729);
        PerMonitorComponents = v83;
      }
      if ( PerMonitorComponents >= 0 )
      {
LABEL_47:
        ForegroundWindow = (CApplicationManagerUtility *)GetForegroundWindow();
        v46 = ForegroundWindow;
        if ( ForegroundWindow )
        {
          if ( !CApplicationManagerUtility::IsOwnedWindow(ForegroundWindow, v45)
            || (IsForcedAppWindow = CApplicationManagerUtility::IsForcedAppWindow(v46, v78),
                v80 = 23LL,
                IsForcedAppWindow) )
          {
            v80 = 19LL;
          }
          CApplicationManager::OnShellHookMessage(
            (CApplicationManager *)((char *)this + 72),
            (HWND)v80,
            (RTL_SRWLOCK *)v46);
        }
      }
      goto LABEL_48;
    }
    if ( SHRegGetDWORD(HKEY_LOCAL_MACHINE, lpSubKey, L"FakeFailure", &v104) < 0 )
    {
LABEL_134:
      CRVPrivate::cfhImmersiveShellStartup = 1;
      goto LABEL_46;
    }
    switch ( v104 )
    {
      case 2u:
        PerMonitorComponents = -2023406815;
        break;
      case 3u:
        PerMonitorComponents = -2023406814;
        break;
      case 4u:
        PerMonitorComponents = -2147418094;
        break;
      case 5u:
        PerMonitorComponents = -2147022986;
        break;
      default:
        goto LABEL_134;
    }
    v83 = PerMonitorComponents;
    goto LABEL_134;
  }
LABEL_48:
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      MICROSOFT_TWINUI_PUBLISHER_Context,
      &ImmersiveShell_AppManager_Reconstitution_Stop,
      v38,
      1u,
      &v127);
  }
  if ( PerMonitorComponents < 0 )
  {
    goto LABEL_102;
  }
  (*(void (__fastcall **)(_QWORD, struct IServiceProvider *))(**((_QWORD **)this + 58) + 24LL))(
    *((_QWORD *)this + 58),
    a2);
  PerMonitorComponents = (*(__int64 (__fastcall **)(_QWORD, __int64, unsigned __int64, char *))(**((_QWORD **)this + 62)
                                                                                              + 80LL))(
                           *((_QWORD *)this + 62),
                           7LL,
                           -(__int64)(this != (CApplicationManager *)88) & ((unsigned __int64)this + 176),
                           (char *)this + 724);
  v83 = PerMonitorComponents;
  if ( !CRVPrivate::cfhImmersiveShellStartup )
  {
    if ( SHRegGetDWORD(HKEY_LOCAL_MACHINE, lpSubKey, L"FakeFailure", &v100) < 0 )
    {
LABEL_136:
      CRVPrivate::cfhImmersiveShellStartup = 1;
      goto LABEL_52;
    }
    switch ( v100 )
    {
      case 2u:
        PerMonitorComponents = -2023406815;
        break;
      case 3u:
        PerMonitorComponents = -2023406814;
        break;
      case 4u:
        PerMonitorComponents = -2147418094;
        break;
      case 5u:
        PerMonitorComponents = -2147022986;
        break;
      default:
        goto LABEL_136;
    }
    v83 = PerMonitorComponents;
    goto LABEL_136;
  }
LABEL_52:
  if ( PerMonitorComponents < 0 )
  {
    if ( PerMonitorComponents != -2147024882 && PerMonitorComponents != -2144862209 )
    {
      CCriticalFailureHandler::HandleFailure(v47, &v83, L"pcshell\\twinui\\appmanager\\lib\\appmanager.cpp", 2771);
      PerMonitorComponents = v83;
    }
    if ( PerMonitorComponents < 0 )
    {
      goto LABEL_102;
    }
  }
  v92 = 0LL;
  v48 = a2->lpVtbl->QueryService;
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(&v92);
  PerMonitorComponents = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, __int64 *))v48)(
                           a2,
                           &IID_IImmersiveSessionIdleDetector,
                           &GUID_a340ae45_86bf_4c9c_b6c8_6109ca1e2f29,
                           &v92);
  v83 = PerMonitorComponents;
  if ( !CRVPrivate::cfhImmersiveShellStartup )
  {
    if ( SHRegGetDWORD(HKEY_LOCAL_MACHINE, lpSubKey, L"FakeFailure", &v101) < 0 )
    {
LABEL_138:
      CRVPrivate::cfhImmersiveShellStartup = 1;
      goto LABEL_54;
    }
    switch ( v101 )
    {
      case 2u:
        PerMonitorComponents = -2023406815;
        break;
      case 3u:
        PerMonitorComponents = -2023406814;
        break;
      case 4u:
        PerMonitorComponents = -2147418094;
        break;
      case 5u:
        PerMonitorComponents = -2147022986;
        break;
      default:
        goto LABEL_138;
    }
    v83 = PerMonitorComponents;
    goto LABEL_138;
  }
LABEL_54:
  if ( PerMonitorComponents >= 0 )
  {
    goto LABEL_55;
  }
  if ( PerMonitorComponents != -2147024882 && PerMonitorComponents != -2144862209 )
  {
    CCriticalFailureHandler::HandleFailure(v49, &v83, L"pcshell\\twinui\\appmanager\\lib\\appmanager.cpp", 2779);
    PerMonitorComponents = v83;
  }
  if ( PerMonitorComponents >= 0 )
  {
LABEL_55:
    PerMonitorComponents = (*(__int64 (__fastcall **)(__int64, unsigned __int64, char *))(*(_QWORD *)v92 + 32LL))(
                             v92,
                             ((unsigned __int64)this + 184) & -(__int64)(this != (CApplicationManager *)88),
                             (char *)this + 728);
    v83 = PerMonitorComponents;
    if ( CRVPrivate::cfhImmersiveShellStartup )
    {
LABEL_56:
      if ( PerMonitorComponents < 0 && PerMonitorComponents != -2147024882 && PerMonitorComponents != -2144862209 )
      {
        CCriticalFailureHandler::HandleFailure(v50, &v83, L"pcshell\\twinui\\appmanager\\lib\\appmanager.cpp", 2782);
        PerMonitorComponents = v83;
      }
      goto LABEL_57;
    }
    if ( SHRegGetDWORD(HKEY_LOCAL_MACHINE, lpSubKey, L"FakeFailure", &v102) < 0 )
    {
LABEL_140:
      CRVPrivate::cfhImmersiveShellStartup = 1;
      goto LABEL_56;
    }
    switch ( v102 )
    {
      case 2u:
        PerMonitorComponents = -2023406815;
        break;
      case 3u:
        PerMonitorComponents = -2023406814;
        break;
      case 4u:
        PerMonitorComponents = -2147418094;
        break;
      case 5u:
        PerMonitorComponents = -2147022986;
        break;
      default:
        goto LABEL_140;
    }
    v83 = PerMonitorComponents;
    goto LABEL_140;
  }
LABEL_57:
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(&v92);
  if ( PerMonitorComponents < 0 )
  {
    goto LABEL_102;
  }
  v84 = 0LL;
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(&v84);
  PerMonitorComponents = (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*v23)(
                           *v23,
                           &GUID_7c7a3e75_4362_4d12_860d_68ee72909f83,
                           &v84);
  v83 = PerMonitorComponents;
  v51 = (unsigned int)PerMonitorComponents;
  if ( !CRVPrivate::cfhImmersiveShellStartup )
  {
    DWORD = SHRegGetDWORD(HKEY_LOCAL_MACHINE, lpSubKey, L"FakeFailure", &v103);
    v51 = (unsigned int)PerMonitorComponents;
    if ( DWORD < 0 )
    {
LABEL_142:
      CRVPrivate::cfhImmersiveShellStartup = 1;
      goto LABEL_59;
    }
    v51 = (unsigned int)PerMonitorComponents;
    switch ( v103 )
    {
      case 2u:
        v81 = -2023406815;
        break;
      case 3u:
        v81 = -2023406814;
        break;
      case 4u:
        v81 = -2147418094;
        break;
      case 5u:
        v81 = -2147022986;
        break;
      default:
        goto LABEL_142;
    }
    v51 = v81;
    v83 = v81;
    PerMonitorComponents = v81;
    goto LABEL_142;
  }
LABEL_59:
  if ( (v51 & 0x80000000) != 0LL && (_DWORD)v51 != -2147024882 && PerMonitorComponents != -2144862209 )
  {
    CCriticalFailureHandler::HandleFailure(
      (CCriticalFailureHandler *)v51,
      &v83,
      L"pcshell\\twinui\\appmanager\\lib\\appmanager.cpp",
      2790);
    PerMonitorComponents = v83;
  }
  if ( PerMonitorComponents >= 0 )
  {
    v93 = 0LL;
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v93);
    PerMonitorComponents = CMonitorNotificationHelper::s_CreateInstance(
                             (struct IImmersiveMonitorNotification *)(((unsigned __int64)this + 120) & -(__int64)(this != (CApplicationManager *)88)),
                             (const struct _GUID *)((char *)this + 120),
                             &v93);
    v83 = PerMonitorComponents;
    if ( CRVPrivate::cfhImmersiveShellStartup )
    {
LABEL_62:
      if ( PerMonitorComponents < 0 )
      {
        if ( PerMonitorComponents != -2147024882 && PerMonitorComponents != -2144862209 )
        {
          CCriticalFailureHandler::HandleFailure(v52, &v83, L"pcshell\\twinui\\appmanager\\lib\\appmanager.cpp", 2795);
          PerMonitorComponents = v83;
        }
        if ( PerMonitorComponents < 0 )
        {
          goto LABEL_65;
        }
      }
      PerMonitorComponents = (*(__int64 (__fastcall **)(__int64, void *, char *))(*(_QWORD *)v84 + 24LL))(
                               v84,
                               v93,
                               (char *)this + 732);
      v83 = PerMonitorComponents;
      if ( CRVPrivate::cfhImmersiveShellStartup )
      {
LABEL_64:
        if ( PerMonitorComponents < 0 && PerMonitorComponents != -2147024882 && PerMonitorComponents != -2144862209 )
        {
          CCriticalFailureHandler::HandleFailure(v53, &v83, L"pcshell\\twinui\\appmanager\\lib\\appmanager.cpp", 2798);
          PerMonitorComponents = v83;
        }
LABEL_65:
        Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v93);
        goto LABEL_66;
      }
      if ( SHRegGetDWORD(HKEY_LOCAL_MACHINE, lpSubKey, L"FakeFailure", &v86) < 0 )
      {
LABEL_146:
        CRVPrivate::cfhImmersiveShellStartup = 1;
        goto LABEL_64;
      }
      switch ( v86 )
      {
        case 2u:
          PerMonitorComponents = -2023406815;
          break;
        case 3u:
          PerMonitorComponents = -2023406814;
          break;
        case 4u:
          PerMonitorComponents = -2147418094;
          break;
        case 5u:
          PerMonitorComponents = -2147022986;
          break;
        default:
          goto LABEL_146;
      }
      v83 = PerMonitorComponents;
      goto LABEL_146;
    }
    if ( SHRegGetDWORD(HKEY_LOCAL_MACHINE, lpSubKey, L"FakeFailure", &v109) < 0 )
    {
LABEL_144:
      CRVPrivate::cfhImmersiveShellStartup = 1;
      goto LABEL_62;
    }
    switch ( v109 )
    {
      case 2u:
        PerMonitorComponents = -2023406815;
        break;
      case 3u:
        PerMonitorComponents = -2023406814;
        break;
      case 4u:
        PerMonitorComponents = -2147418094;
        break;
      case 5u:
        PerMonitorComponents = -2147022986;
        break;
      default:
        goto LABEL_144;
    }
    v83 = PerMonitorComponents;
    goto LABEL_144;
  }
LABEL_66:
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(&v84);
  if ( PerMonitorComponents < 0 )
  {
    goto LABEL_102;
  }
  PerMonitorComponents = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 64) + 88LL))(*((_QWORD *)this + 64));
  v83 = PerMonitorComponents;
  if ( !CRVPrivate::cfhImmersiveShellStartup )
  {
    if ( SHRegGetDWORD(HKEY_LOCAL_MACHINE, lpSubKey, L"FakeFailure", &v87) < 0 )
    {
LABEL_148:
      CRVPrivate::cfhImmersiveShellStartup = 1;
      goto LABEL_68;
    }
    switch ( v87 )
    {
      case 2u:
        PerMonitorComponents = -2023406815;
        break;
      case 3u:
        PerMonitorComponents = -2023406814;
        break;
      case 4u:
        PerMonitorComponents = -2147418094;
        break;
      case 5u:
        PerMonitorComponents = -2147022986;
        break;
      default:
        goto LABEL_148;
    }
    v83 = PerMonitorComponents;
    goto LABEL_148;
  }
LABEL_68:
  if ( PerMonitorComponents < 0 )
  {
    if ( PerMonitorComponents != -2147024882 && PerMonitorComponents != -2144862209 )
    {
      CCriticalFailureHandler::HandleFailure(v54, &v83, L"pcshell\\twinui\\appmanager\\lib\\appmanager.cpp", 2806);
      PerMonitorComponents = v83;
    }
    if ( PerMonitorComponents < 0 )
    {
      goto LABEL_102;
    }
  }
  v125 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v124,
    L"Windows.Internal.Shell.Holographic.ContextIdentifier",
    0x35u,
    0x34u);
  PerMonitorComponents = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Internal::Shell::Holographic::IContextIdentifierStatics>>(
                           v125,
                           (__int64 *)this + 86);
  v83 = PerMonitorComponents;
  if ( !CRVPrivate::cfhImmersiveShellStartup )
  {
    if ( SHRegGetDWORD(HKEY_LOCAL_MACHINE, lpSubKey, L"FakeFailure", &v88) < 0 )
    {
LABEL_150:
      CRVPrivate::cfhImmersiveShellStartup = 1;
      goto LABEL_70;
    }
    switch ( v88 )
    {
      case 2u:
        PerMonitorComponents = -2023406815;
        break;
      case 3u:
        PerMonitorComponents = -2023406814;
        break;
      case 4u:
        PerMonitorComponents = -2147418094;
        break;
      case 5u:
        PerMonitorComponents = -2147022986;
        break;
      default:
        goto LABEL_150;
    }
    v83 = PerMonitorComponents;
    goto LABEL_150;
  }
LABEL_70:
  if ( PerMonitorComponents < 0 )
  {
    if ( PerMonitorComponents != -2147024882 && PerMonitorComponents != -2144862209 )
    {
      CCriticalFailureHandler::HandleFailure(v55, &v83, L"pcshell\\twinui\\appmanager\\lib\\appmanager.cpp", 2813);
      PerMonitorComponents = v83;
    }
    if ( PerMonitorComponents < 0 )
    {
      goto LABEL_102;
    }
  }
  v91 = 0LL;
  v56 = a2->lpVtbl->QueryService;
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(&v91);
  PerMonitorComponents = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, __int64 *))v56)(
                           a2,
                           &GUID_267942a2_c5d7_429f_9c5b_8bf295b37db5,
                           &GUID_267942a2_c5d7_429f_9c5b_8bf295b37db5,
                           &v91);
  v83 = PerMonitorComponents;
  if ( !CRVPrivate::cfhImmersiveShellStartup )
  {
    if ( SHRegGetDWORD(HKEY_LOCAL_MACHINE, lpSubKey, L"FakeFailure", &v89) < 0 )
    {
LABEL_152:
      CRVPrivate::cfhImmersiveShellStartup = 1;
      goto LABEL_72;
    }
    switch ( v89 )
    {
      case 2u:
        PerMonitorComponents = -2023406815;
        break;
      case 3u:
        PerMonitorComponents = -2023406814;
        break;
      case 4u:
        PerMonitorComponents = -2147418094;
        break;
      case 5u:
        PerMonitorComponents = -2147022986;
        break;
      default:
        goto LABEL_152;
    }
    v83 = PerMonitorComponents;
    goto LABEL_152;
  }
LABEL_72:
  if ( PerMonitorComponents >= 0 )
  {
    goto LABEL_73;
  }
  if ( PerMonitorComponents != -2147024882 && PerMonitorComponents != -2144862209 )
  {
    CCriticalFailureHandler::HandleFailure(v57, &v83, L"pcshell\\twinui\\appmanager\\lib\\appmanager.cpp", 2820);
    PerMonitorComponents = v83;
  }
  if ( PerMonitorComponents >= 0 )
  {
LABEL_73:
    AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
    v58 = *((_QWORD *)this + 87);
    *((_QWORD *)this + 87) = v91;
    v91 = v58;
    ReleaseSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  }
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(&v91);
  if ( PerMonitorComponents < 0 )
  {
    goto LABEL_102;
  }
  CApplicationManager::_FinalizeApplicationRecovery((CApplicationManager *)((char *)this - 88));
  v60 = WPP_GLOBAL_Control;
  if ( (WPP_GLOBAL_Control->Flags[0] & 1) != 0 && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_(WPP_GLOBAL_Control->Logger, 0xBu, &WPP_4af357ccee453ab968314d50ee13d106_Traceguids);
  }
  BYTE4(CApplicationManagerUtility::g_pIAMGlobals[13].Ptr) = 1;
  if ( this == (CApplicationManager *)88 )
  {
    v119 = 0LL;
  }
  else
  {
    v61 = *((_QWORD *)v34 + 48);
    v62 = 0x7FFFFFFF;
    while ( v61 >= 0 )
    {
      if ( (_DWORD)v61 != 0x7FFFFFFF )
      {
        v63 = v61;
        v61 = _InterlockedCompareExchange64((volatile signed __int64 *)v34 + 48, v61 + 1, v61);
        if ( v63 != v61 )
        {
          continue;
        }
      }
      goto LABEL_81;
    }
    Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(2 * v61 + 16), v59);
LABEL_81:
    v119 = (__int64)this - 88;
    v64 = *((_QWORD *)v34 + 48);
    while ( 1 )
    {
      v60 = (WPP_TRACE_CONTROL_BLOCK *)((unsigned __int64)v64 >> 63);
      if ( v64 < 0 )
      {
        break;
      }
      if ( (_DWORD)v64 != v62 )
      {
        v60 = (WPP_TRACE_CONTROL_BLOCK *)(v64 + 1);
        v65 = v64;
        v64 = _InterlockedCompareExchange64((volatile signed __int64 *)v34 + 48, v64 + 1, v64);
        if ( v65 != v64 )
        {
          continue;
        }
      }
      goto LABEL_85;
    }
    Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(2 * v64 + 16), v59);
  }
LABEL_85:
  v67 = CIAMGlobals::QueueViewManagementTask__lambda_dd218d06e01812e8f78efc8b549ff05d___((__int64)v60, &v119);
  if ( v119 )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,IImmersiveApplicationManager,IImmersiveShellHookNotification,IImmersiveApplicationArrayService,IImmersiveApplicationArrayService2,IImmersiveApplicationVisibilityOverride,IIAMServiceProvider,ISpecialWindowMessageCallback,IImmersiveMonitorNotification,IApplicationManagerViewPosition,IImmersiveApplicationNotificationService,IImmersiveAppNotificationListeners,IImmersiveApplicationManagerInternal,IImmersiveApplicationManagerSafeForSyncCallouts,IImmersiveApplicationManagerSafeForSyncCallouts2,IApplicationStateChangeHandler,IImmersiveSessionIdleNotification,IRequestTrustedComponentForegroundControlInitialization,IAppSwitchingTestability,IImmersiveApplicationPresentation,IApplicationViewReconstitution,IApplicationViewSerialization,IPrivilegedOperationsConsumer,Windows::Internal::Shell::Desktop::ViewManagerInterop::IObjectProviderForWindow,IImmersiveApplicationTerminator,IImmersiveApplicationTitleBarManager,IUncloakWindowService,IXamlIslandPopupManager,IWindowManagementShowMoveSizeEvents>::Release(
      v119,
      v66);
  }
  if ( v67 < 0 )
  {
    v82 = (char *)&CApplicationManagerUtility::g_pIAMGlobals[13].Ptr + 5;
    BYTE5(CApplicationManagerUtility::g_pIAMGlobals[13].Ptr) = 1;
    WakeByAddressAll(v82);
  }
  if ( this != (CApplicationManager *)88 )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,IImmersiveApplicationManager,IImmersiveShellHookNotification,IImmersiveApplicationArrayService,IImmersiveApplicationArrayService2,IImmersiveApplicationVisibilityOverride,IIAMServiceProvider,ISpecialWindowMessageCallback,IImmersiveMonitorNotification,IApplicationManagerViewPosition,IImmersiveApplicationNotificationService,IImmersiveAppNotificationListeners,IImmersiveApplicationManagerInternal,IImmersiveApplicationManagerSafeForSyncCallouts,IImmersiveApplicationManagerSafeForSyncCallouts2,IApplicationStateChangeHandler,IImmersiveSessionIdleNotification,IRequestTrustedComponentForegroundControlInitialization,IAppSwitchingTestability,IImmersiveApplicationPresentation,IApplicationViewReconstitution,IApplicationViewSerialization,IPrivilegedOperationsConsumer,Windows::Internal::Shell::Desktop::ViewManagerInterop::IObjectProviderForWindow,IImmersiveApplicationTerminator,IImmersiveApplicationTitleBarManager,IUncloakWindowService,IXamlIslandPopupManager,IWindowManagementShowMoveSizeEvents>::Release(
      (__int64)this - 88,
      v66);
  }
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)this + 82);
  v69 = (CApplicationManager *)((char *)this + 96);
  if ( this == (CApplicationManager *)88 )
  {
    v69 = 0LL;
  }
  PerMonitorComponents = CVisibilityOverride::s_CreateInstance(v69, v68, (void **)this + 82);
  v83 = PerMonitorComponents;
  if ( !CRVPrivate::cfhImmersiveShellStartup )
  {
    if ( SHRegGetDWORD(HKEY_LOCAL_MACHINE, lpSubKey, L"FakeFailure", &v89) < 0 )
    {
LABEL_154:
      CRVPrivate::cfhImmersiveShellStartup = 1;
      goto LABEL_94;
    }
    switch ( v89 )
    {
      case 2u:
        PerMonitorComponents = -2023406815;
        break;
      case 3u:
        PerMonitorComponents = -2023406814;
        break;
      case 4u:
        PerMonitorComponents = -2147418094;
        break;
      case 5u:
        PerMonitorComponents = -2147022986;
        break;
      default:
        goto LABEL_154;
    }
    v83 = PerMonitorComponents;
    goto LABEL_154;
  }
LABEL_94:
  if ( PerMonitorComponents < 0 )
  {
    if ( PerMonitorComponents != -2147024882 && PerMonitorComponents != -2144862209 )
    {
      CCriticalFailureHandler::HandleFailure(v70, &v83, L"pcshell\\twinui\\appmanager\\lib\\appmanager.cpp", 2863);
      PerMonitorComponents = v83;
    }
    if ( PerMonitorComponents < 0 )
    {
      goto LABEL_102;
    }
  }
  PerMonitorComponents = IUnknown_SetSite(*((IUnknown **)this + 82), (IUnknown *)this - 11);
  v83 = PerMonitorComponents;
  if ( CRVPrivate::cfhImmersiveShellStartup )
  {
    goto LABEL_96;
  }
  if ( SHRegGetDWORD(HKEY_LOCAL_MACHINE, lpSubKey, L"FakeFailure", &v88) >= 0 )
  {
    switch ( v88 )
    {
      case 2u:
        PerMonitorComponents = -2023406815;
        break;
      case 3u:
        PerMonitorComponents = -2023406814;
        break;
      case 4u:
        PerMonitorComponents = -2147418094;
        break;
      case 5u:
        PerMonitorComponents = -2147022986;
        break;
      default:
        goto LABEL_156;
    }
    v83 = PerMonitorComponents;
  }
LABEL_156:
  CRVPrivate::cfhImmersiveShellStartup = 1;
LABEL_96:
  if ( PerMonitorComponents >= 0 )
  {
    goto LABEL_97;
  }
  if ( PerMonitorComponents != -2147024882 && PerMonitorComponents != -2144862209 )
  {
    CCriticalFailureHandler::HandleFailure(v71, &v83, L"pcshell\\twinui\\appmanager\\lib\\appmanager.cpp", 2866);
    PerMonitorComponents = v83;
  }
  if ( PerMonitorComponents >= 0 )
  {
LABEL_97:
    v84 = 0LL;
    v72 = a2->lpVtbl->QueryService;
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v84);
    PerMonitorComponents = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, __int64 *))v72)(
                             a2,
                             &GUID_c16d3efd_5c6f_462b_86f1_858082a48bb1,
                             &GUID_c16d3efd_5c6f_462b_86f1_858082a48bb1,
                             &v84);
    v83 = PerMonitorComponents;
    if ( CRVPrivate::cfhImmersiveShellStartup )
    {
LABEL_98:
      if ( PerMonitorComponents < 0 )
      {
        if ( PerMonitorComponents != -2147024882 && PerMonitorComponents != -2144862209 )
        {
          CCriticalFailureHandler::HandleFailure(v73, &v83, L"pcshell\\twinui\\appmanager\\lib\\appmanager.cpp", 2875);
          PerMonitorComponents = v83;
        }
        if ( PerMonitorComponents < 0 )
        {
          goto LABEL_101;
        }
      }
      PerMonitorComponents = SmartCookie::Register<IViewPresentationMediator,long (IViewPresentationMediator::*)(IWindowManagementShowMoveSizeEvents *,unsigned long *),long (IViewPresentationMediator::*)(unsigned long),CApplicationManager *>(
                               (__int64)this + 744,
                               v84,
                               v74);
      v83 = PerMonitorComponents;
      if ( CRVPrivate::cfhImmersiveShellStartup )
      {
LABEL_100:
        if ( PerMonitorComponents < 0 && PerMonitorComponents != -2147024882 && PerMonitorComponents != -2144862209 )
        {
          CCriticalFailureHandler::HandleFailure(v75, &v83, L"pcshell\\twinui\\appmanager\\lib\\appmanager.cpp", 2882);
          PerMonitorComponents = v83;
        }
LABEL_101:
        Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v84);
        goto LABEL_102;
      }
      if ( SHRegGetDWORD(HKEY_LOCAL_MACHINE, lpSubKey, L"FakeFailure", &v86) < 0 )
      {
LABEL_160:
        CRVPrivate::cfhImmersiveShellStartup = 1;
        goto LABEL_100;
      }
      switch ( v86 )
      {
        case 2u:
          PerMonitorComponents = -2023406815;
          break;
        case 3u:
          PerMonitorComponents = -2023406814;
          break;
        case 4u:
          PerMonitorComponents = -2147418094;
          break;
        case 5u:
          PerMonitorComponents = -2147022986;
          break;
        default:
          goto LABEL_160;
      }
      v83 = PerMonitorComponents;
      goto LABEL_160;
    }
    if ( SHRegGetDWORD(HKEY_LOCAL_MACHINE, lpSubKey, L"FakeFailure", &v87) < 0 )
    {
LABEL_158:
      CRVPrivate::cfhImmersiveShellStartup = 1;
      goto LABEL_98;
    }
    switch ( v87 )
    {
      case 2u:
        PerMonitorComponents = -2023406815;
        break;
      case 3u:
        PerMonitorComponents = -2023406814;
        break;
      case 4u:
        PerMonitorComponents = -2147418094;
        break;
      case 5u:
        PerMonitorComponents = -2147022986;
        break;
      default:
        goto LABEL_158;
    }
    v83 = PerMonitorComponents;
    goto LABEL_158;
  }
LABEL_102:
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(&v85);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v94);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v95);
  return (unsigned int)PerMonitorComponents;
}
