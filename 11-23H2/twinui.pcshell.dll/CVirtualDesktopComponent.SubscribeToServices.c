/*
 * XREFs of ?SubscribeToServices@CVirtualDesktopComponent@@UEAAJPEAUIServiceProvider@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UISwitchThumbnailDeviceManager@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UISwitchThumbnailDeviceManager@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??0?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1?$CCoTaskMemPtr@PEAUHWND__@@@@QEAA@XZ
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$ComPtr@UICreatingProcess@@@WRL@Microsoft@@QEAA@XZ
 *     ??1?$ComPtr@UIShellRotationManager@@@WRL@Microsoft@@QEAA@XZ
 *     ??1SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@QEAA@XZ
 *     ??I?$com_ptr_t@UIImmersiveMonitorManager@@Uerr_exception_policy@wil@@@wil@@QEAAPEAPEAUIImmersiveMonitorManager@@XZ
 *     ??I?$com_ptr_t@UIRemoteSessionWindowManager@Shell@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@QEAAPEAPEAUIRemoteSessionWindowManager@Shell@Internal@Windows@@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID56443832@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_W365Switch_Engineering_Improvements_VDBugFixes@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CVirtualDesktopApplicationViewEventListener_CreateInstance@@YAJPEAUIVirtualDesktopManagerPrivate@@PEAUIVirtualDesktopSwitchAnimator@@PEAUIVirtualDesktopForegroundPolicy@@PEAUIVirtualDesktopWindowMoveManager@@PEAUIVirtualDesktopPinnedAppsPrivate@@PEAUIVirtualDesktopLock@@AEBU_GUID@@PEAPEAX@Z
 *     ?CVirtualDesktopHolographicViewTransitionNotification_CreateInstance@@YAJPEAUIVirtualDesktopManagerPrivate@@PEAUIVirtualDesktopLock@@AEBU_GUID@@PEAPEAX@Z
 *     ?CVirtualDesktopSoftLandingHandler_CreateInstance@@YAJPEAUIApplicationViewCollection@@PEAUIVirtualDesktopNotificationServicePrivate@@PEAUIVirtualDesktopRegistryHelpers@@AEBU_GUID@@PEAPEAX@Z
 *     ?HandleFailure@CCriticalFailureHandler@@QEBAXPEAJPEBGIPEA_K2@Z
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_VDSLTest@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_VwUpdates@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z
 *     ?VirtualDesktopSwitchAnimator_CreateInstance@@YAJPEAUIVirtualDesktopManagerPrivate@@PEAUIVirtualDesktopAnimationSyncNotificationServicePrivate@@PEAUIMultitaskingViewVisibilityService@@AEBU_GUID@@PEAPEAX@Z
 *     ?VirtualDesktopTabletModeNotificationListener_CreateInstance@@YAJPEAUIVirtualDesktopTabletModePolicy@@PEAUIServiceProvider@@AEBU_GUID@@PEAPEAX@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=25
__int64 __fastcall CVirtualDesktopComponent::SubscribeToServices(
        CVirtualDesktopComponent *this,
        struct IServiceProvider *a2)
{
  HRESULT (__cdecl *QueryService)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  CCriticalFailureHandler *v5; // rcx
  int Instance; // ebx
  HRESULT (__cdecl *v7)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  CCriticalFailureHandler *v8; // rcx
  HRESULT (__cdecl *v9)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  CCriticalFailureHandler *v10; // rcx
  unsigned int v11; // r15d
  __int64 v12; // rdx
  HRESULT (__cdecl *v13)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  __int64 v14; // rcx
  CCriticalFailureHandler *v15; // rcx
  const struct _GUID *v16; // r9
  struct IVirtualDesktopSwitchAnimator **v17; // r15
  __int64 v18; // rcx
  CCriticalFailureHandler *v19; // rcx
  HRESULT (__cdecl *v20)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  __int64 *v21; // rax
  int v22; // eax
  HRESULT (__cdecl *v23)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  __int64 *v24; // rax
  int v25; // eax
  HRESULT (__cdecl *v26)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  __int64 *v27; // rax
  int v28; // eax
  __int64 (__fastcall ***v29)(_QWORD, GUID *, __int64 *); // rcx
  __int64 (__fastcall **v30)(_QWORD, GUID *, __int64 *); // rax
  int v31; // eax
  struct IVirtualDesktopSwitchAnimator *v32; // rcx
  __int64 (__fastcall **v33)(struct IVirtualDesktopSwitchAnimator *, GUID *, __int64 *); // rax
  int v34; // eax
  HRESULT (__cdecl *v35)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  __int64 *v36; // rax
  int v37; // eax
  int v38; // eax
  unsigned __int64 v39; // r9
  __int64 v40; // rdx
  CCriticalFailureHandler *v41; // rcx
  unsigned int v42; // r13d
  CCriticalFailureHandler *v43; // rcx
  CCriticalFailureHandler *v44; // rcx
  CCriticalFailureHandler *v45; // rcx
  __int64 v46; // rcx
  CCriticalFailureHandler *v47; // rcx
  CCriticalFailureHandler *v48; // rcx
  unsigned int v49; // r13d
  CCriticalFailureHandler *v50; // rcx
  const struct _GUID *v51; // r8
  CCriticalFailureHandler *v52; // rcx
  unsigned int v53; // r13d
  unsigned __int64 v54; // r9
  __int64 v55; // rdx
  CCriticalFailureHandler *v56; // rcx
  int *v57; // r9
  __int64 v58; // rdx
  __int64 v59; // r8
  int *v60; // r9
  char IsEnabled; // al
  HRESULT (__cdecl *v62)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  unsigned __int64 *v63; // rcx
  int v64; // eax
  wil::details::in1diag3 *v65; // rcx
  __int64 v66; // rdx
  unsigned __int64 *v67; // rcx
  int v68; // eax
  int *v69; // r9
  __int64 v70; // rdx
  __int64 v71; // r8
  int *v72; // r9
  __int64 v73; // rdx
  __int64 v74; // r11
  __int64 v75; // rdx
  int v76; // ebx
  const struct _GUID *v77; // r9
  __int64 v78; // rcx
  int v79; // eax
  CCriticalFailureHandler *v80; // rcx
  unsigned int v81; // r13d
  CCriticalFailureHandler *v82; // rcx
  IServiceProviderVtbl *lpVtbl; // rax
  int v84; // eax
  __int64 v85; // rdx
  const struct _GUID *v86; // r8
  CCriticalFailureHandler *v87; // rcx
  HRESULT (__cdecl *v88)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  CCriticalFailureHandler *v89; // rcx
  unsigned __int64 v90; // r9
  __int64 v91; // rdx
  int v92; // eax
  IServiceProviderVtbl *v93; // rax
  int v94; // eax
  const struct _GUID *v96; // [rsp+30h] [rbp-69h]
  struct IApplicationViewCollection *v97; // [rsp+40h] [rbp-59h] BYREF
  void *v98; // [rsp+48h] [rbp-51h] BYREF
  void *v99; // [rsp+50h] [rbp-49h] BYREF
  __int64 v100; // [rsp+58h] [rbp-41h] BYREF
  __int64 v101; // [rsp+60h] [rbp-39h] BYREF
  __int64 v102; // [rsp+68h] [rbp-31h] BYREF
  unsigned __int64 *v103; // [rsp+70h] [rbp-29h] BYREF
  __int64 v104; // [rsp+78h] [rbp-21h] BYREF
  __int64 v105; // [rsp+80h] [rbp-19h] BYREF
  void *v106; // [rsp+88h] [rbp-11h] BYREF
  __int64 v107; // [rsp+90h] [rbp-9h] BYREF
  __int64 v108; // [rsp+98h] [rbp-1h] BYREF
  __int64 v109; // [rsp+A0h] [rbp+7h] BYREF
  __int64 v110; // [rsp+A8h] [rbp+Fh] BYREF
  RTL_SRWLOCK *v111[8]; // [rsp+B0h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]
  unsigned __int64 *v113; // [rsp+108h] [rbp+6Fh] BYREF
  unsigned int v114; // [rsp+110h] [rbp+77h] BYREF
  unsigned int v115; // [rsp+118h] [rbp+7Fh] BYREF

  v97 = 0LL;
  QueryService = a2->lpVtbl->QueryService;
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v97);
  Instance = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, struct IApplicationViewCollection **))QueryService)(
               a2,
               &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
               &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
               &v97);
  LODWORD(v113) = Instance;
  if ( CRVPrivate::cfhImmersiveShellStartup )
  {
    goto LABEL_13;
  }
  if ( SHRegGetDWORD(HKEY_LOCAL_MACHINE, lpSubKey, L"FakeFailure", &v114) >= 0 )
  {
    switch ( v114 )
    {
      case 2u:
        Instance = -2023406815;
        goto LABEL_11;
      case 3u:
        Instance = -2023406814;
        goto LABEL_11;
      case 4u:
        Instance = -2147418094;
        goto LABEL_11;
      case 5u:
        Instance = -2147022986;
LABEL_11:
        LODWORD(v113) = Instance;
        break;
    }
  }
  CRVPrivate::cfhImmersiveShellStartup = 1;
LABEL_13:
  if ( Instance >= 0 )
  {
    goto LABEL_19;
  }
  if ( Instance != -2147024882 && Instance != -2144862209 )
  {
    CCriticalFailureHandler::HandleFailure(
      v5,
      (int *)&v113,
      L"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
      202);
    Instance = (int)v113;
  }
  if ( Instance >= 0 )
  {
LABEL_19:
    v108 = 0LL;
    v7 = a2->lpVtbl->QueryService;
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(&v108);
    Instance = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, __int64 *))v7)(
                 a2,
                 &GUID_af6eec2f_c097_4f4a_b536_3cb918550cb3,
                 &GUID_af6eec2f_c097_4f4a_b536_3cb918550cb3,
                 &v108);
    LODWORD(v113) = Instance;
    if ( CRVPrivate::cfhImmersiveShellStartup )
    {
LABEL_31:
      if ( Instance < 0 )
      {
        if ( Instance != -2147024882 && Instance != -2144862209 )
        {
          CCriticalFailureHandler::HandleFailure(
            v8,
            (int *)&v113,
            L"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
            206);
          Instance = (int)v113;
        }
        if ( Instance < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            206LL,
            (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
            (const char *)(unsigned int)Instance);
LABEL_389:
          Microsoft::WRL::ComPtr<IShellRotationManager>::~ComPtr<IShellRotationManager>(&v108);
          goto LABEL_390;
        }
      }
      v104 = 0LL;
      v9 = a2->lpVtbl->QueryService;
      Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(&v104);
      Instance = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, __int64 *))v9)(
                   a2,
                   &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
                   &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
                   &v104);
      LODWORD(v113) = Instance;
      if ( CRVPrivate::cfhImmersiveShellStartup )
      {
LABEL_49:
        if ( Instance < 0 )
        {
          v11 = 210;
          if ( Instance != -2147024882 && Instance != -2144862209 )
          {
            CCriticalFailureHandler::HandleFailure(
              v10,
              (int *)&v113,
              L"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
              210);
            Instance = (int)v113;
          }
          if ( Instance < 0 )
          {
            goto LABEL_54;
          }
        }
        v13 = a2->lpVtbl->QueryService;
        v14 = *((_QWORD *)this + 28);
        *((_QWORD *)this + 28) = 0LL;
        if ( v14 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
        }
        Instance = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, char *))v13)(
                     a2,
                     &SID_MultitaskingViewVisibilityService,
                     &GUID_ac11cda3_1601_4ad7_a40e_fe2ced187307,
                     (char *)this + 224);
        LODWORD(v113) = Instance;
        if ( CRVPrivate::cfhImmersiveShellStartup )
        {
          goto LABEL_69;
        }
        if ( SHRegGetDWORD(HKEY_LOCAL_MACHINE, lpSubKey, L"FakeFailure", &v114) >= 0 )
        {
          switch ( v114 )
          {
            case 2u:
              Instance = -2023406815;
              goto LABEL_67;
            case 3u:
              Instance = -2023406814;
              goto LABEL_67;
            case 4u:
              Instance = -2147418094;
              goto LABEL_67;
            case 5u:
              Instance = -2147022986;
LABEL_67:
              LODWORD(v113) = Instance;
              break;
          }
        }
        CRVPrivate::cfhImmersiveShellStartup = 1;
LABEL_69:
        if ( Instance < 0 )
        {
          v11 = 213;
          if ( Instance != -2147024882 && Instance != -2144862209 )
          {
            CCriticalFailureHandler::HandleFailure(
              v15,
              (int *)&v113,
              L"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
              213);
            Instance = (int)v113;
          }
          if ( Instance < 0 )
          {
LABEL_54:
            v12 = v11;
LABEL_94:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              v12,
              (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
              (const char *)(unsigned int)Instance);
LABEL_388:
            Microsoft::WRL::ComPtr<IShellRotationManager>::~ComPtr<IShellRotationManager>(&v104);
            goto LABEL_389;
          }
        }
        v17 = (struct IVirtualDesktopSwitchAnimator **)((char *)this + 136);
        v18 = *((_QWORD *)this + 17);
        *((_QWORD *)this + 17) = 0LL;
        if ( v18 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
        }
        Instance = VirtualDesktopSwitchAnimator_CreateInstance(
                     *((struct IVirtualDesktopManagerPrivate **)this + 15),
                     *((struct IVirtualDesktopAnimationSyncNotificationServicePrivate **)this + 16),
                     *((struct IMultitaskingViewVisibilityService **)this + 28),
                     v16,
                     (void **)this + 17);
        LODWORD(v113) = Instance;
        if ( CRVPrivate::cfhImmersiveShellStartup )
        {
LABEL_88:
          if ( Instance < 0 )
          {
            if ( Instance != -2147024882 && Instance != -2144862209 )
            {
              CCriticalFailureHandler::HandleFailure(
                v19,
                (int *)&v113,
                L"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
                219);
              Instance = (int)v113;
            }
            if ( Instance < 0 )
            {
              v12 = 219LL;
              goto LABEL_94;
            }
          }
          v103 = 0LL;
          v20 = a2->lpVtbl->QueryService;
          v21 = wil::com_ptr_t<IImmersiveMonitorManager,wil::err_exception_policy>::operator&((__int64 *)&v103);
          v22 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, __int64 *))v20)(
                  a2,
                  &SID_IImmersiveMonitorService,
                  &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
                  v21);
          Instance = v22;
          if ( v22 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              222LL,
              (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
              (const char *)(unsigned int)v22);
LABEL_387:
            wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v103);
            goto LABEL_388;
          }
          v102 = 0LL;
          v23 = a2->lpVtbl->QueryService;
          v24 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<ISwitchThumbnailDeviceManager>>(&v102);
          v25 = ((__int64 (__fastcall *)(struct IServiceProvider *, void *, GUID *, __int64 *))v23)(
                  a2,
                  &unk_180829E00,
                  &GUID_4214f6fa_eb36_4e2f_9ca2_23fdc1832df7,
                  v24);
          Instance = v25;
          if ( v25 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              224LL,
              (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
              (const char *)(unsigned int)v25);
LABEL_386:
            Microsoft::WRL::ComPtr<IShellRotationManager>::~ComPtr<IShellRotationManager>(&v102);
            goto LABEL_387;
          }
          v101 = 0LL;
          v26 = a2->lpVtbl->QueryService;
          v27 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<ISwitchThumbnailDeviceManager>>(&v101);
          v28 = ((__int64 (__fastcall *)(struct IServiceProvider *, void *, GUID *, __int64 *))v26)(
                  a2,
                  &unk_180829E10,
                  &GUID_c08ee93c_e5a6_46f2_bdac_416ef1731a41,
                  v27);
          Instance = v28;
          if ( v28 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              226LL,
              (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
              (const char *)(unsigned int)v28);
LABEL_385:
            Microsoft::WRL::ComPtr<IShellRotationManager>::~ComPtr<IShellRotationManager>(&v101);
            goto LABEL_386;
          }
          v100 = 0LL;
          v29 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 18);
          v30 = *v29;
          v100 = 0LL;
          v31 = (*v30)(v29, &GUID_d9644dc1_ee57_4f37_8bf2_58f489243230, &v100);
          Instance = v31;
          if ( v31 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              228LL,
              (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
              (const char *)(unsigned int)v31);
LABEL_384:
            wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v100);
            goto LABEL_385;
          }
          v110 = 0LL;
          v32 = *v17;
          v33 = *(__int64 (__fastcall ***)(struct IVirtualDesktopSwitchAnimator *, GUID *, __int64 *))*v17;
          v110 = 0LL;
          v34 = (*v33)(v32, &GUID_bb1b0fb0_58f6_4f1a_99f2_86599b33ede8, &v110);
          Instance = v34;
          if ( v34 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              230LL,
              (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
              (const char *)(unsigned int)v34);
LABEL_383:
            wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v110);
            goto LABEL_384;
          }
          v107 = 0LL;
          if ( v100 )
          {
            v35 = a2->lpVtbl->QueryService;
            v36 = wil::com_ptr_t<Windows::Internal::Shell::IRemoteSessionWindowManager,wil::err_exception_policy>::operator&(&v107);
            v37 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, __int64 *))v35)(
                    a2,
                    &GUID_cb6e4ee4_9424_5bb0_b290_0e37b7c5c386,
                    &GUID_cb6e4ee4_9424_5bb0_b290_0e37b7c5c386,
                    v36);
            if ( v37 < 0 )
            {
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                235LL,
                (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
                (const char *)(unsigned int)v37);
            }
            (*(void (__fastcall **)(_QWORD, __int64 *))(**((_QWORD **)this + 15) + 304LL))(
              *((_QWORD *)this + 15),
              &v107);
            v96 = (const struct _GUID *)&v107;
            v38 = (*(__int64 (__fastcall **)(__int64, __int64, struct IApplicationViewCollection *, struct IVirtualDesktopSwitchAnimator *, __int64, unsigned __int64 *))(*(_QWORD *)v100 + 48LL))(
                    v100,
                    v101,
                    v97,
                    *v17,
                    v102,
                    v103);
            Instance = v38;
            if ( v38 < 0 )
            {
              v39 = (unsigned int)v38;
              v40 = 237LL;
LABEL_329:
              wil::details::in1diag3::Return_Hr(
                retaddr,
                v40,
                (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
                (const char *)v39);
              goto LABEL_382;
            }
          }
          (*(void (__fastcall **)(_QWORD, RTL_SRWLOCK **))(**((_QWORD **)this + 13) + 32LL))(
            *((_QWORD *)this + 13),
            v111);
          Instance = (*(__int64 (__fastcall **)(_QWORD, struct IApplicationViewCollection *))(**((_QWORD **)this + 15)
                                                                                            + 232LL))(
                       *((_QWORD *)this + 15),
                       v97);
          LODWORD(v113) = Instance;
          if ( CRVPrivate::cfhImmersiveShellStartup )
          {
LABEL_122:
            if ( Instance < 0 )
            {
              v42 = 242;
              if ( Instance != -2147024882 && Instance != -2144862209 )
              {
                CCriticalFailureHandler::HandleFailure(
                  v41,
                  (int *)&v113,
                  L"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
                  242);
                Instance = (int)v113;
              }
              if ( Instance < 0 )
              {
                goto LABEL_196;
              }
            }
            Instance = (*(__int64 (__fastcall **)(_QWORD, struct IApplicationViewCollection *))(**((_QWORD **)this + 14)
                                                                                              + 48LL))(
                         *((_QWORD *)this + 14),
                         v97);
            LODWORD(v113) = Instance;
            if ( CRVPrivate::cfhImmersiveShellStartup )
            {
LABEL_139:
              if ( Instance < 0 )
              {
                v42 = 243;
                if ( Instance != -2147024882 && Instance != -2144862209 )
                {
                  CCriticalFailureHandler::HandleFailure(
                    v43,
                    (int *)&v113,
                    L"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
                    243);
                  Instance = (int)v113;
                }
                if ( Instance < 0 )
                {
                  goto LABEL_196;
                }
              }
              Instance = (*(__int64 (__fastcall **)(_QWORD, struct IApplicationViewCollection *))(**((_QWORD **)this + 20)
                                                                                                + 24LL))(
                           *((_QWORD *)this + 20),
                           v97);
              LODWORD(v113) = Instance;
              if ( CRVPrivate::cfhImmersiveShellStartup )
              {
LABEL_156:
                if ( Instance < 0 )
                {
                  v42 = 244;
                  if ( Instance != -2147024882 && Instance != -2144862209 )
                  {
                    CCriticalFailureHandler::HandleFailure(
                      v44,
                      (int *)&v113,
                      L"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
                      244);
                    Instance = (int)v113;
                  }
                  if ( Instance < 0 )
                  {
                    goto LABEL_196;
                  }
                }
                Instance = (*(__int64 (__fastcall **)(_QWORD, struct IApplicationViewCollection *))(**((_QWORD **)this + 19)
                                                                                                  + 24LL))(
                             *((_QWORD *)this + 19),
                             v97);
                LODWORD(v113) = Instance;
                if ( CRVPrivate::cfhImmersiveShellStartup )
                {
LABEL_173:
                  if ( Instance < 0 )
                  {
                    v42 = 245;
                    if ( Instance != -2147024882 && Instance != -2144862209 )
                    {
                      CCriticalFailureHandler::HandleFailure(
                        v45,
                        (int *)&v113,
                        L"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
                        245);
                      Instance = (int)v113;
                    }
                    if ( Instance < 0 )
                    {
                      goto LABEL_196;
                    }
                  }
                  v46 = *((_QWORD *)this + 22);
                  if ( !v46 )
                  {
LABEL_197:
                    v99 = 0LL;
                    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v99);
                    Instance = CVirtualDesktopApplicationViewEventListener_CreateInstance(
                                 *((struct IVirtualDesktopManagerPrivate **)this + 15),
                                 *v17,
                                 *((struct IVirtualDesktopForegroundPolicy **)this + 14),
                                 *((struct IVirtualDesktopWindowMoveManager **)this + 19),
                                 *((struct IVirtualDesktopPinnedAppsPrivate **)this + 22),
                                 *((struct IVirtualDesktopLock **)this + 13),
                                 v96,
                                 &v99);
                    LODWORD(v113) = Instance;
                    if ( CRVPrivate::cfhImmersiveShellStartup )
                    {
LABEL_209:
                      if ( Instance < 0 )
                      {
                        v49 = 260;
                        if ( Instance != -2147024882 && Instance != -2144862209 )
                        {
                          CCriticalFailureHandler::HandleFailure(
                            v48,
                            (int *)&v113,
                            L"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
                            260);
                          Instance = (int)v113;
                        }
                        if ( Instance < 0 )
                        {
                          goto LABEL_231;
                        }
                      }
                      Instance = (*(__int64 (__fastcall **)(__int64, void *, char *))(*(_QWORD *)v108 + 24LL))(
                                   v108,
                                   v99,
                                   (char *)this + 244);
                      LODWORD(v113) = Instance;
                      if ( CRVPrivate::cfhImmersiveShellStartup )
                      {
                        goto LABEL_226;
                      }
                      if ( SHRegGetDWORD(HKEY_LOCAL_MACHINE, lpSubKey, L"FakeFailure", &v114) >= 0 )
                      {
                        switch ( v114 )
                        {
                          case 2u:
                            Instance = -2023406815;
                            goto LABEL_224;
                          case 3u:
                            Instance = -2023406814;
                            goto LABEL_224;
                          case 4u:
                            Instance = -2147418094;
                            goto LABEL_224;
                          case 5u:
                            Instance = -2147022986;
LABEL_224:
                            LODWORD(v113) = Instance;
                            break;
                        }
                      }
                      CRVPrivate::cfhImmersiveShellStartup = 1;
LABEL_226:
                      if ( Instance < 0 )
                      {
                        v49 = 263;
                        if ( Instance != -2147024882 && Instance != -2144862209 )
                        {
                          CCriticalFailureHandler::HandleFailure(
                            v50,
                            (int *)&v113,
                            L"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
                            263);
                          Instance = (int)v113;
                        }
                        if ( Instance < 0 )
                        {
LABEL_231:
                          wil::details::in1diag3::Return_Hr(
                            retaddr,
                            v49,
                            (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
                            (const char *)(unsigned int)Instance);
LABEL_291:
                          Microsoft::WRL::ComPtr<IShellRotationManager>::~ComPtr<IShellRotationManager>((__int64 *)&v99);
                          goto LABEL_292;
                        }
                      }
                      v98 = 0LL;
                      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v98);
                      Instance = VirtualDesktopTabletModeNotificationListener_CreateInstance(
                                   *((struct IVirtualDesktopTabletModePolicy **)this + 21),
                                   a2,
                                   v51,
                                   &v98);
                      LODWORD(v113) = Instance;
                      if ( CRVPrivate::cfhImmersiveShellStartup )
                      {
LABEL_244:
                        if ( Instance < 0 )
                        {
                          v53 = 269;
                          if ( Instance != -2147024882 && Instance != -2144862209 )
                          {
                            CCriticalFailureHandler::HandleFailure(
                              v52,
                              (int *)&v113,
                              L"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
                              269);
                            Instance = (int)v113;
                          }
                          if ( Instance < 0 )
                          {
                            goto LABEL_249;
                          }
                        }
                        Instance = (*(__int64 (__fastcall **)(__int64, void *, char *))(*(_QWORD *)v104 + 72LL))(
                                     v104,
                                     v98,
                                     (char *)this + 248);
                        LODWORD(v113) = Instance;
                        if ( CRVPrivate::cfhImmersiveShellStartup )
                        {
                          goto LABEL_262;
                        }
                        if ( SHRegGetDWORD(HKEY_LOCAL_MACHINE, lpSubKey, L"FakeFailure", &v114) >= 0 )
                        {
                          switch ( v114 )
                          {
                            case 2u:
                              Instance = -2023406815;
                              goto LABEL_260;
                            case 3u:
                              Instance = -2023406814;
                              goto LABEL_260;
                            case 4u:
                              Instance = -2147418094;
                              goto LABEL_260;
                            case 5u:
                              Instance = -2147022986;
LABEL_260:
                              LODWORD(v113) = Instance;
                              break;
                          }
                        }
                        CRVPrivate::cfhImmersiveShellStartup = 1;
LABEL_262:
                        if ( Instance < 0 )
                        {
                          v53 = 271;
                          if ( Instance != -2147024882 && Instance != -2144862209 )
                          {
                            CCriticalFailureHandler::HandleFailure(
                              v56,
                              (int *)&v113,
                              L"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
                              271);
                            Instance = (int)v113;
                          }
                          if ( Instance < 0 )
                          {
LABEL_249:
                            v54 = (unsigned int)Instance;
                            v55 = v53;
LABEL_290:
                            wil::details::in1diag3::Return_Hr(
                              retaddr,
                              v55,
                              (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
                              (const char *)v54);
                            Microsoft::WRL::ComPtr<ICreatingProcess>::~ComPtr<ICreatingProcess>((__int64 *)&v98);
                            goto LABEL_291;
                          }
                        }
                        wil::details::FeatureImpl<__WilFeatureTraits_Feature_VwUpdates>::ReportUsage(
                          `wil::Feature<__WilFeatureTraits_Feature_VwUpdates>::GetImpl'::`2'::impl,
                          1u,
                          3u,
                          v57);
                        v113 = 0LL;
                        IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_W365Switch_Engineering_Improvements_VDBugFixes>::__private_IsEnabled(
                                      `wil::Feature<__WilFeatureTraits_Feature_W365Switch_Engineering_Improvements_VDBugFixes>::GetImpl'::`2'::impl,
                                      v58,
                                      v59,
                                      v60);
                        v62 = a2->lpVtbl->QueryService;
                        if ( IsEnabled )
                        {
                          v63 = v113;
                          v113 = 0LL;
                          if ( v63 )
                          {
                            (*(void (__fastcall **)(unsigned __int64 *))(*v63 + 16))(v63);
                          }
                          v64 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, unsigned __int64 **))v62)(
                                  a2,
                                  &IID_IImmersiveWindowMessageService,
                                  &GUID_fc62ce95_8396_401a_b74f_88df0d75e112,
                                  &v113);
                          v65 = retaddr;
                          if ( v64 >= 0 )
                          {
                            if ( !v113 )
                            {
                              goto LABEL_282;
                            }
                            v64 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 15) + 280LL))(*((_QWORD *)this + 15));
                            v65 = retaddr;
                            if ( v64 >= 0 )
                            {
                              goto LABEL_282;
                            }
                            v66 = 284LL;
                          }
                          else
                          {
                            v66 = 282LL;
                          }
                        }
                        else
                        {
                          v67 = v113;
                          v113 = 0LL;
                          if ( v67 )
                          {
                            (*(void (__fastcall **)(unsigned __int64 *))(*v67 + 16))(v67);
                          }
                          v68 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, unsigned __int64 **))v62)(
                                  a2,
                                  &IID_IImmersiveWindowMessageService,
                                  &GUID_fc62ce95_8396_401a_b74f_88df0d75e112,
                                  &v113);
                          if ( v68 < 0 )
                          {
                            wil::details::in1diag3::_Log_Hr(
                              retaddr,
                              289LL,
                              (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
                              (const char *)(unsigned int)v68);
                          }
                          v64 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64 *))(**((_QWORD **)this + 15) + 280LL))(
                                  *((_QWORD *)this + 15),
                                  v113);
                          v65 = retaddr;
                          if ( v64 >= 0 )
                          {
LABEL_282:
                            wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v113);
                            wil::details::FeatureImpl<__WilFeatureTraits_Feature_VDSLTest>::ReportUsage(
                              `wil::Feature<__WilFeatureTraits_Feature_VDSLTest>::GetImpl'::`2'::impl,
                              1u,
                              3u,
                              v69);
                            if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID56443832>::__private_IsEnabled(
                                   `wil::Feature<__WilFeatureTraits_Feature_ID56443832>::GetImpl'::`2'::impl,
                                   v70,
                                   v71,
                                   v72) )
                            {
                              wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v113);
                              LOBYTE(v75) = 1;
                              v76 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, const wchar_t *, int, unsigned __int64 **, unsigned int *))(*(_QWORD *)v74 + 24LL))(
                                      v74,
                                      v75,
                                      0LL,
                                      L"VDSoftLandingCampaignDone",
                                      4,
                                      &v113,
                                      &v114);
                              CCoTaskMemPtr<HWND__ *>::~CCoTaskMemPtr<HWND__ *>((void **)&v113);
                            }
                            else
                            {
                              LOBYTE(v73) = 1;
                              v76 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, const wchar_t *, int, unsigned __int64 **, unsigned int *))(**((_QWORD **)this + 25) + 24LL))(
                                      *((_QWORD *)this + 25),
                                      v73,
                                      0LL,
                                      L"VDSoftLandingCampaignDone",
                                      4,
                                      &v113,
                                      &v114);
                            }
                            if ( v76 == -2147024894 )
                            {
                              v78 = *((_QWORD *)this + 27);
                              *((_QWORD *)this + 27) = 0LL;
                              if ( v78 )
                              {
                                (*(void (__fastcall **)(__int64))(*(_QWORD *)v78 + 16LL))(v78);
                              }
                              v79 = CVirtualDesktopSoftLandingHandler_CreateInstance(
                                      v97,
                                      *((struct IVirtualDesktopNotificationServicePrivate **)this + 26),
                                      *((struct IVirtualDesktopRegistryHelpers **)this + 25),
                                      v77,
                                      (void **)this + 27);
                              Instance = v79;
                              if ( v79 < 0 )
                              {
                                v54 = (unsigned int)v79;
                                v55 = 312LL;
                                goto LABEL_290;
                              }
                              *((_BYTE *)this + 240) = 1;
                            }
                            Microsoft::WRL::ComPtr<ICreatingProcess>::~ComPtr<ICreatingProcess>((__int64 *)&v98);
                            Microsoft::WRL::ComPtr<IShellRotationManager>::~ComPtr<IShellRotationManager>((__int64 *)&v99);
                            Microsoft::WRL::Wrappers::Details::SyncLockExclusive::~SyncLockExclusive(v111);
                            Instance = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v104 + 24LL))(
                                         v104,
                                         &v115);
                            LODWORD(v113) = Instance;
                            if ( CRVPrivate::cfhImmersiveShellStartup )
                            {
LABEL_306:
                              if ( Instance < 0 )
                              {
                                v81 = 320;
                                if ( Instance != -2147024882 && Instance != -2144862209 )
                                {
                                  CCriticalFailureHandler::HandleFailure(
                                    v80,
                                    (int *)&v113,
                                    L"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
                                    320);
                                  Instance = (int)v113;
                                }
                                if ( Instance < 0 )
                                {
                                  goto LABEL_328;
                                }
                              }
                              Instance = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 21)
                                                                                           + 32LL))(
                                           *((_QWORD *)this + 21),
                                           v115,
                                           0LL);
                              LODWORD(v113) = Instance;
                              if ( CRVPrivate::cfhImmersiveShellStartup )
                              {
                                goto LABEL_323;
                              }
                              if ( SHRegGetDWORD(HKEY_LOCAL_MACHINE, lpSubKey, L"FakeFailure", &v114) >= 0 )
                              {
                                switch ( v114 )
                                {
                                  case 2u:
                                    Instance = -2023406815;
                                    goto LABEL_321;
                                  case 3u:
                                    Instance = -2023406814;
                                    goto LABEL_321;
                                  case 4u:
                                    Instance = -2147418094;
                                    goto LABEL_321;
                                  case 5u:
                                    Instance = -2147022986;
LABEL_321:
                                    LODWORD(v113) = Instance;
                                    break;
                                }
                              }
                              CRVPrivate::cfhImmersiveShellStartup = 1;
LABEL_323:
                              if ( Instance < 0 )
                              {
                                v81 = 321;
                                if ( Instance != -2147024882 && Instance != -2144862209 )
                                {
                                  CCriticalFailureHandler::HandleFailure(
                                    v82,
                                    (int *)&v113,
                                    L"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
                                    321);
                                  Instance = (int)v113;
                                }
                                if ( Instance < 0 )
                                {
LABEL_328:
                                  v39 = (unsigned int)Instance;
                                  v40 = v81;
                                  goto LABEL_329;
                                }
                              }
                              if ( *((_QWORD *)this + 23) )
                              {
                                lpVtbl = a2->lpVtbl;
                                v113 = 0LL;
                                v84 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, unsigned __int64 **))lpVtbl->QueryService)(
                                        a2,
                                        &SID_VirtualDesktopSwitcher,
                                        &GUID_7a25165a_86f1_4b4a_b1d2_e89650cd9589,
                                        &v113);
                                Instance = v84;
                                if ( v84 < 0 )
                                {
                                  v85 = 326LL;
LABEL_335:
                                  wil::details::in1diag3::Return_Hr(
                                    retaddr,
                                    v85,
                                    (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
                                    (const char *)(unsigned int)v84);
                                  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v113);
                                  goto LABEL_382;
                                }
                                v84 = (*(__int64 (__fastcall **)(_QWORD, __int64, struct IApplicationViewCollection *, __int64, unsigned __int64 *, unsigned __int64 *))(**((_QWORD **)this + 23) + 24LL))(
                                        *((_QWORD *)this + 23),
                                        v101,
                                        v97,
                                        v102,
                                        v103,
                                        v113);
                                Instance = v84;
                                if ( v84 < 0 )
                                {
                                  v85 = 327LL;
                                  goto LABEL_335;
                                }
                                wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v113);
                              }
                              v106 = 0LL;
                              Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v106);
                              Instance = CVirtualDesktopHolographicViewTransitionNotification_CreateInstance(
                                           *((struct IVirtualDesktopManagerPrivate **)this + 15),
                                           *((struct IVirtualDesktopLock **)this + 13),
                                           v86,
                                           &v106);
                              LODWORD(v113) = Instance;
                              if ( CRVPrivate::cfhImmersiveShellStartup )
                              {
LABEL_349:
                                if ( Instance < 0 )
                                {
                                  if ( Instance != -2147024882 && Instance != -2144862209 )
                                  {
                                    CCriticalFailureHandler::HandleFailure(
                                      v87,
                                      (int *)&v113,
                                      L"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
                                      334);
                                    Instance = (int)v113;
                                  }
                                  if ( Instance < 0 )
                                  {
                                    wil::details::in1diag3::Return_Hr(
                                      retaddr,
                                      334LL,
                                      (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
                                      (const char *)(unsigned int)Instance);
LABEL_381:
                                    Microsoft::WRL::ComPtr<ICreatingProcess>::~ComPtr<ICreatingProcess>((__int64 *)&v106);
                                    goto LABEL_382;
                                  }
                                }
                                v105 = 0LL;
                                v88 = a2->lpVtbl->QueryService;
                                Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v105);
                                Instance = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, __int64 *))v88)(
                                             a2,
                                             &GUID_5090de35_ed23_43be_9714_586c5041026a,
                                             &GUID_5090de35_ed23_43be_9714_586c5041026a,
                                             &v105);
                                LODWORD(v113) = Instance;
                                if ( CRVPrivate::cfhImmersiveShellStartup )
                                {
LABEL_367:
                                  if ( Instance >= 0 )
                                  {
                                    goto LABEL_373;
                                  }
                                  if ( Instance != -2147024882 && Instance != -2144862209 )
                                  {
                                    CCriticalFailureHandler::HandleFailure(
                                      v89,
                                      (int *)&v113,
                                      L"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
                                      337);
                                    Instance = (int)v113;
                                  }
                                  if ( Instance >= 0 )
                                  {
LABEL_373:
                                    v92 = (*(__int64 (__fastcall **)(__int64, void *, char *))(*(_QWORD *)v105 + 24LL))(
                                            v105,
                                            v106,
                                            (char *)this + 252);
                                    Instance = v92;
                                    if ( v92 >= 0 )
                                    {
                                      (*(void (__fastcall **)(_QWORD, unsigned __int64 *))(**((_QWORD **)this + 15)
                                                                                         + 464LL))(
                                        *((_QWORD *)this + 15),
                                        v103);
                                      v93 = a2->lpVtbl;
                                      v109 = 0LL;
                                      v94 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, __int64 *))v93->QueryService)(
                                              a2,
                                              &SID_MultitaskingViewServiceProvider,
                                              &GUID_90adbab9_cdb8_43dd_8daa_ba1180be5215,
                                              &v109);
                                      Instance = v94;
                                      if ( v94 >= 0 )
                                      {
                                        (*(void (__fastcall **)(_QWORD, __int64, struct IVirtualDesktopSwitchAnimator *, __int64, __int64))(**((_QWORD **)this + 15) + 312LL))(
                                          *((_QWORD *)this + 15),
                                          v101,
                                          *v17,
                                          v102,
                                          v109);
                                        Instance = 0;
                                      }
                                      else
                                      {
                                        wil::details::in1diag3::Return_Hr(
                                          retaddr,
                                          343LL,
                                          (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
                                          (const char *)(unsigned int)v94);
                                      }
                                      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v109);
                                      goto LABEL_380;
                                    }
                                    v90 = (unsigned int)v92;
                                    v91 = 338LL;
                                  }
                                  else
                                  {
                                    v90 = (unsigned int)Instance;
                                    v91 = 337LL;
                                  }
                                  wil::details::in1diag3::Return_Hr(
                                    retaddr,
                                    v91,
                                    (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
                                    (const char *)v90);
LABEL_380:
                                  Microsoft::WRL::ComPtr<ICreatingProcess>::~ComPtr<ICreatingProcess>(&v105);
                                  goto LABEL_381;
                                }
                                if ( SHRegGetDWORD(HKEY_LOCAL_MACHINE, lpSubKey, L"FakeFailure", &v114) >= 0 )
                                {
                                  switch ( v114 )
                                  {
                                    case 2u:
                                      Instance = -2023406815;
                                      goto LABEL_365;
                                    case 3u:
                                      Instance = -2023406814;
                                      goto LABEL_365;
                                    case 4u:
                                      Instance = -2147418094;
                                      goto LABEL_365;
                                    case 5u:
                                      Instance = -2147022986;
LABEL_365:
                                      LODWORD(v113) = Instance;
                                      break;
                                  }
                                }
                                CRVPrivate::cfhImmersiveShellStartup = 1;
                                goto LABEL_367;
                              }
                              if ( SHRegGetDWORD(HKEY_LOCAL_MACHINE, lpSubKey, L"FakeFailure", &v114) >= 0 )
                              {
                                switch ( v114 )
                                {
                                  case 2u:
                                    Instance = -2023406815;
                                    goto LABEL_347;
                                  case 3u:
                                    Instance = -2023406814;
                                    goto LABEL_347;
                                  case 4u:
                                    Instance = -2147418094;
                                    goto LABEL_347;
                                  case 5u:
                                    Instance = -2147022986;
LABEL_347:
                                    LODWORD(v113) = Instance;
                                    break;
                                }
                              }
                              CRVPrivate::cfhImmersiveShellStartup = 1;
                              goto LABEL_349;
                            }
                            if ( SHRegGetDWORD(HKEY_LOCAL_MACHINE, lpSubKey, L"FakeFailure", &v114) >= 0 )
                            {
                              switch ( v114 )
                              {
                                case 2u:
                                  Instance = -2023406815;
                                  goto LABEL_304;
                                case 3u:
                                  Instance = -2023406814;
                                  goto LABEL_304;
                                case 4u:
                                  Instance = -2147418094;
                                  goto LABEL_304;
                                case 5u:
                                  Instance = -2147022986;
LABEL_304:
                                  LODWORD(v113) = Instance;
                                  break;
                              }
                            }
                            CRVPrivate::cfhImmersiveShellStartup = 1;
                            goto LABEL_306;
                          }
                          v66 = 290LL;
                        }
                        wil::details::in1diag3::_Log_Hr(
                          v65,
                          v66,
                          (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
                          (const char *)(unsigned int)v64);
                        goto LABEL_282;
                      }
                      if ( SHRegGetDWORD(HKEY_LOCAL_MACHINE, lpSubKey, L"FakeFailure", &v114) >= 0 )
                      {
                        switch ( v114 )
                        {
                          case 2u:
                            Instance = -2023406815;
                            goto LABEL_242;
                          case 3u:
                            Instance = -2023406814;
                            goto LABEL_242;
                          case 4u:
                            Instance = -2147418094;
                            goto LABEL_242;
                          case 5u:
                            Instance = -2147022986;
LABEL_242:
                            LODWORD(v113) = Instance;
                            break;
                        }
                      }
                      CRVPrivate::cfhImmersiveShellStartup = 1;
                      goto LABEL_244;
                    }
                    if ( SHRegGetDWORD(HKEY_LOCAL_MACHINE, lpSubKey, L"FakeFailure", &v114) >= 0 )
                    {
                      switch ( v114 )
                      {
                        case 2u:
                          Instance = -2023406815;
                          goto LABEL_207;
                        case 3u:
                          Instance = -2023406814;
                          goto LABEL_207;
                        case 4u:
                          Instance = -2147418094;
                          goto LABEL_207;
                        case 5u:
                          Instance = -2147022986;
LABEL_207:
                          LODWORD(v113) = Instance;
                          break;
                      }
                    }
                    CRVPrivate::cfhImmersiveShellStartup = 1;
                    goto LABEL_209;
                  }
                  Instance = (*(__int64 (__fastcall **)(__int64, struct IApplicationViewCollection *))(*(_QWORD *)v46 + 72LL))(
                               v46,
                               v97);
                  LODWORD(v113) = Instance;
                  if ( CRVPrivate::cfhImmersiveShellStartup )
                  {
LABEL_191:
                    if ( Instance < 0 )
                    {
                      v42 = 249;
                      if ( Instance != -2147024882 && Instance != -2144862209 )
                      {
                        CCriticalFailureHandler::HandleFailure(
                          v47,
                          (int *)&v113,
                          L"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
                          249);
                        Instance = (int)v113;
                      }
                      if ( Instance < 0 )
                      {
LABEL_196:
                        wil::details::in1diag3::Return_Hr(
                          retaddr,
                          v42,
                          (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
                          (const char *)(unsigned int)Instance);
LABEL_292:
                        Microsoft::WRL::Wrappers::Details::SyncLockExclusive::~SyncLockExclusive(v111);
LABEL_382:
                        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v107);
                        goto LABEL_383;
                      }
                    }
                    goto LABEL_197;
                  }
                  if ( SHRegGetDWORD(HKEY_LOCAL_MACHINE, lpSubKey, L"FakeFailure", &v114) >= 0 )
                  {
                    switch ( v114 )
                    {
                      case 2u:
                        Instance = -2023406815;
                        goto LABEL_189;
                      case 3u:
                        Instance = -2023406814;
                        goto LABEL_189;
                      case 4u:
                        Instance = -2147418094;
                        goto LABEL_189;
                      case 5u:
                        Instance = -2147022986;
LABEL_189:
                        LODWORD(v113) = Instance;
                        break;
                    }
                  }
                  CRVPrivate::cfhImmersiveShellStartup = 1;
                  goto LABEL_191;
                }
                if ( SHRegGetDWORD(HKEY_LOCAL_MACHINE, lpSubKey, L"FakeFailure", &v114) >= 0 )
                {
                  switch ( v114 )
                  {
                    case 2u:
                      Instance = -2023406815;
                      goto LABEL_171;
                    case 3u:
                      Instance = -2023406814;
                      goto LABEL_171;
                    case 4u:
                      Instance = -2147418094;
                      goto LABEL_171;
                    case 5u:
                      Instance = -2147022986;
LABEL_171:
                      LODWORD(v113) = Instance;
                      break;
                  }
                }
                CRVPrivate::cfhImmersiveShellStartup = 1;
                goto LABEL_173;
              }
              if ( SHRegGetDWORD(HKEY_LOCAL_MACHINE, lpSubKey, L"FakeFailure", &v114) >= 0 )
              {
                switch ( v114 )
                {
                  case 2u:
                    Instance = -2023406815;
                    goto LABEL_154;
                  case 3u:
                    Instance = -2023406814;
                    goto LABEL_154;
                  case 4u:
                    Instance = -2147418094;
                    goto LABEL_154;
                  case 5u:
                    Instance = -2147022986;
LABEL_154:
                    LODWORD(v113) = Instance;
                    break;
                }
              }
              CRVPrivate::cfhImmersiveShellStartup = 1;
              goto LABEL_156;
            }
            if ( SHRegGetDWORD(HKEY_LOCAL_MACHINE, lpSubKey, L"FakeFailure", &v114) >= 0 )
            {
              switch ( v114 )
              {
                case 2u:
                  Instance = -2023406815;
                  goto LABEL_137;
                case 3u:
                  Instance = -2023406814;
                  goto LABEL_137;
                case 4u:
                  Instance = -2147418094;
                  goto LABEL_137;
                case 5u:
                  Instance = -2147022986;
LABEL_137:
                  LODWORD(v113) = Instance;
                  break;
              }
            }
            CRVPrivate::cfhImmersiveShellStartup = 1;
            goto LABEL_139;
          }
          if ( SHRegGetDWORD(HKEY_LOCAL_MACHINE, lpSubKey, L"FakeFailure", &v114) >= 0 )
          {
            switch ( v114 )
            {
              case 2u:
                Instance = -2023406815;
                goto LABEL_120;
              case 3u:
                Instance = -2023406814;
                goto LABEL_120;
              case 4u:
                Instance = -2147418094;
                goto LABEL_120;
              case 5u:
                Instance = -2147022986;
LABEL_120:
                LODWORD(v113) = Instance;
                break;
            }
          }
          CRVPrivate::cfhImmersiveShellStartup = 1;
          goto LABEL_122;
        }
        if ( SHRegGetDWORD(HKEY_LOCAL_MACHINE, lpSubKey, L"FakeFailure", &v114) >= 0 )
        {
          switch ( v114 )
          {
            case 2u:
              Instance = -2023406815;
              goto LABEL_86;
            case 3u:
              Instance = -2023406814;
              goto LABEL_86;
            case 4u:
              Instance = -2147418094;
              goto LABEL_86;
            case 5u:
              Instance = -2147022986;
LABEL_86:
              LODWORD(v113) = Instance;
              break;
          }
        }
        CRVPrivate::cfhImmersiveShellStartup = 1;
        goto LABEL_88;
      }
      if ( SHRegGetDWORD(HKEY_LOCAL_MACHINE, lpSubKey, L"FakeFailure", &v114) >= 0 )
      {
        switch ( v114 )
        {
          case 2u:
            Instance = -2023406815;
            goto LABEL_47;
          case 3u:
            Instance = -2023406814;
            goto LABEL_47;
          case 4u:
            Instance = -2147418094;
            goto LABEL_47;
          case 5u:
            Instance = -2147022986;
LABEL_47:
            LODWORD(v113) = Instance;
            break;
        }
      }
      CRVPrivate::cfhImmersiveShellStartup = 1;
      goto LABEL_49;
    }
    if ( SHRegGetDWORD(HKEY_LOCAL_MACHINE, lpSubKey, L"FakeFailure", &v114) >= 0 )
    {
      switch ( v114 )
      {
        case 2u:
          Instance = -2023406815;
          goto LABEL_29;
        case 3u:
          Instance = -2023406814;
          goto LABEL_29;
        case 4u:
          Instance = -2147418094;
          goto LABEL_29;
        case 5u:
          Instance = -2147022986;
LABEL_29:
          LODWORD(v113) = Instance;
          break;
      }
    }
    CRVPrivate::cfhImmersiveShellStartup = 1;
    goto LABEL_31;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    202LL,
    (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
    (const char *)(unsigned int)Instance);
LABEL_390:
  Microsoft::WRL::ComPtr<IShellRotationManager>::~ComPtr<IShellRotationManager>((__int64 *)&v97);
  return (unsigned int)Instance;
}
