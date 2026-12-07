/*
 * XREFs of ?HandleHotkey@HotkeyHandler@@UEAAJIIW4ARRANGEMENT_HOTKEY_DISAMBIGUATION@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$HotkeyPressed@I@WindowArrangementHotkeyMode@CSnapComponentTelemetry@@QEAAX$$QEAI@Z
 *     ??$StartEndWindowStates@II@WindowArrangementHotkeyMode@CSnapComponentTelemetry@@QEAAX$$QEAI0@Z
 *     ??$TraversedMonitors@I@WindowArrangementHotkeyMode@CSnapComponentTelemetry@@QEAAX$$QEAI@Z
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@_N@Z
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1WindowArrangementHotkeyMode@CSnapComponentTelemetry@@QEAA@XZ
 *     ??1WindowArrangementHotkeyProcessing@CSnapComponentTelemetry@@QEAA@XZ
 *     ??4?$ComPtr@UIChainLink@Chaining@Shell@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 *     ??4WindowArrangementHotkeyMode@CSnapComponentTelemetry@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_OnHotkeyModeEnd@HotkeyHandler@@AEAAXPEAUISnappedWindow@@W4ARRANGEMENT_HOTKEY_DISAMBIGUATION@@@Z
 *     ?_ResetState@HotkeyHandler@@AEAAXXZ
 *     ?_SnapWindowToLocation@HotkeyHandler@@AEAAJPEAUHWND__@@PEAUIImmersiveMonitor@@W4SNAP_LOCATION@@@Z
 *     ?CSnappedWindowModel_CreateInstance@@YAJPEAUIApplicationView@@PEAUIApplicationViewCollection@@PEAUIImmersiveMonitorManager@@W4SnappedWindowOcclusionModel@@AEBU_GUID@@PEAPEAX@Z
 *     ?DetermineCurrentSnapState@HotkeyHandler@@AEBA?AW4SnapAction@1@PEAUISnappedWindow@@@Z
 *     ?DetermineNewSnapState@HotkeyHandler@@AEBA?AUSNAP_STATE@1@W4SnapAction@1@W4HotkeyCommand@1@IPEAUIImmersiveMonitor@@@Z
 *     ?DetermineRectForSnapAction@HotkeyHandler@@AEBA?AUCRect@Geometry@@PEAUISnappedWindow@@PEAUIImmersiveMonitor@@W4SnapAction@1@AEBU23@I@Z
 *     ?GetApplicationFromView@ApplicationViewHelpers@@YAPEAUIImmersiveApplication@@PEAUIApplicationView@@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsPPIEdition@@YA_NXZ
 *     ?ReleaseAndGetAddressOf@?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@QEAAPEAPEAUIImmersiveMonitor@@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?s_CreateInstance@CSnappedWindow@@SAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@AEBU_GUID@@PEAPEAX@Z
 *     ?SnappingModeForAction@HotkeyHandler@@AEAA?AW4WINDOW_SNAPPING_MODE@@W4SnapAction@1@@Z
 *     ?StartActivity@WindowArrangementHotkeyMode@CSnapComponentTelemetry@@QEAAXXZ
 *     ?StartActivity@WindowArrangementHotkeyProcessing@CSnapComponentTelemetry@@QEAAXXZ
 *     ?Stop@?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?TransferToCurrentThread@WindowArrangementHotkeyMode@CSnapComponentTelemetry@@QEAA?AV12@XZ
 *     ?WindowArrangementHotkeyIgnoredForDeviceLockdown@CSnapComponentTelemetry@@SAXXZ
 *     ?WindowArrangementHotkeyIgnoredForTabletMode@CSnapComponentTelemetry@@SAXXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=12
__int64 __fastcall HotkeyHandler::HandleHotkey(__int64 a1, int a2, int a3, int a4)
{
  int v8; // eax
  __int64 v9; // rcx
  unsigned int v10; // ebx
  char v11; // r13
  __int64 v12; // rdi
  __int64 (__fastcall *v13)(__int64, __int64 *); // rbx
  __int64 *AddressOf; // rax
  int v15; // eax
  const struct _GUID *v16; // r8
  int v17; // eax
  int v18; // edx
  int Instance; // eax
  __int64 v20; // rbx
  unsigned int v21; // ebx
  HWND v22; // r14
  __int64 v23; // rdx
  __int64 v24; // rcx
  char v25; // di
  SnapLayoutHelpers *v26; // rcx
  unsigned int v27; // esi
  BOOL v28; // r14d
  __int64 v29; // rsi
  __int64 (__fastcall *v30)(__int64, BOOL, _QWORD, __int64 *); // rdi
  __int64 *v31; // rbx
  _QWORD *v32; // rax
  int v33; // eax
  char v34; // bl
  int v35; // edi
  int v36; // eax
  wil::details::in1diag3 *v37; // rcx
  __int64 v38; // rdx
  __int64 v39; // rdi
  int (__fastcall *v40)(__int64, HWND, ApplicationViewHelpers **); // rbx
  struct IApplicationView *v41; // rdx
  struct IImmersiveApplication *ApplicationFromView; // rbx
  int v43; // eax
  int v44; // edx
  int v46; // eax
  __int64 *v47; // r8
  int *v48; // rdx
  int v49; // eax
  __int64 v50; // r9
  __int64 v51; // rdx
  int v52; // eax
  __int64 v53; // rcx
  unsigned int v54; // r9d
  int v55; // eax
  int v56; // eax
  char v57; // [rsp+40h] [rbp-C0h]
  struct IImmersiveApplication *v58; // [rsp+48h] [rbp-B8h] BYREF
  char v59; // [rsp+50h] [rbp-B0h]
  char v60; // [rsp+51h] [rbp-AFh]
  __int64 v61; // [rsp+58h] [rbp-A8h] BYREF
  void *v62; // [rsp+60h] [rbp-A0h] BYREF
  ApplicationViewHelpers *v63; // [rsp+68h] [rbp-98h] BYREF
  void *ppvOut; // [rsp+70h] [rbp-90h] BYREF
  int v65; // [rsp+78h] [rbp-88h] BYREF
  IUnknown *punk; // [rsp+80h] [rbp-80h] BYREF
  struct IImmersiveMonitor *v67; // [rsp+88h] [rbp-78h] BYREF
  int pvParam; // [rsp+90h] [rbp-70h] BYREF
  _QWORD *v69; // [rsp+98h] [rbp-68h]
  __int64 v70; // [rsp+A0h] [rbp-60h]
  char v71; // [rsp+A8h] [rbp-58h]
  HWND v72; // [rsp+B0h] [rbp-50h] BYREF
  int v73; // [rsp+B8h] [rbp-48h]
  int v74; // [rsp+BCh] [rbp-44h]
  __int128 v75; // [rsp+C0h] [rbp-40h] BYREF
  volatile signed __int32 *v76[40]; // [rsp+D0h] [rbp-30h] BYREF
  volatile signed __int32 *v77[40]; // [rsp+210h] [rbp+110h] BYREF
  volatile signed __int32 *v78[40]; // [rsp+350h] [rbp+250h] BYREF
  volatile signed __int32 *v79[40]; // [rsp+490h] [rbp+390h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+618h] [rbp+518h]

  LODWORD(v61) = a3;
  v8 = (*(__int64 (__fastcall **)(_QWORD, int *))(**(_QWORD **)(a1 + 72) + 24LL))(*(_QWORD *)(a1 + 72), &v65);
  v10 = v8;
  if ( v8 >= 0 )
  {
    v11 = 1;
    if ( v65 == 1 && !IsPPIEdition() )
    {
      CSnapComponentTelemetry::WindowArrangementHotkeyIgnoredForTabletMode(v9);
      return 0LL;
    }
    if ( *(_BYTE *)(a1 + 408) )
    {
      CSnapComponentTelemetry::WindowArrangementHotkeyIgnoredForDeviceLockdown(v9);
      return 0LL;
    }
    wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
      (struct wil::details::IFailureCallback *)v78,
      (__int64)"WindowArrangementHotkeyProcessing");
    v78[0] = (volatile signed __int32 *)&CSnapComponentTelemetry::WindowArrangementHotkeyProcessing::`vftable';
    CSnapComponentTelemetry::WindowArrangementHotkeyProcessing::StartActivity((CSnapComponentTelemetry::WindowArrangementHotkeyProcessing *)v78);
    v70 = a1;
    v71 = 1;
    v67 = 0LL;
    v12 = *(_QWORD *)(a1 + 40);
    v13 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v12 + 80LL);
    AddressOf = Microsoft::WRL::ComPtr<IImmersiveMonitor>::ReleaseAndGetAddressOf((__int64 *)&v67);
    v15 = v13(v12, AddressOf);
    v10 = v15;
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        286LL,
        (__int64)"pcshell\\twinui\\snapcomponent\\lib\\hotkeyhandler.cpp",
        (const char *)(unsigned int)v15);
LABEL_113:
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v67);
      if ( v11 )
      {
        HotkeyHandler::_ResetState((HotkeyHandler *)a1);
      }
      CSnapComponentTelemetry::WindowArrangementHotkeyProcessing::~WindowArrangementHotkeyProcessing(v78);
      return v10;
    }
    v62 = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v62);
    v17 = CSnappedWindow::s_CreateInstance(v67, *(struct IApplicationView **)(a1 + 40), v16, &v62);
    v10 = v17;
    if ( v17 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        289LL,
        (__int64)"pcshell\\twinui\\snapcomponent\\lib\\hotkeyhandler.cpp",
        (const char *)(unsigned int)v17);
LABEL_112:
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v62);
      goto LABEL_113;
    }
    if ( !a2 && a3 == 8 || a4 == 1 )
    {
      if ( *(_BYTE *)(a1 + 80) )
      {
        HotkeyHandler::_OnHotkeyModeEnd(a1, (__int64)v62, a4);
      }
      wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
        (__int64 *)v78,
        v18);
      v11 = 0;
      v10 = 0;
      goto LABEL_112;
    }
    if ( *(_BYTE *)(a1 + 80) )
    {
      v20 = a1 + 88;
      v69 = (_QWORD *)(a1 + 88);
    }
    else
    {
      wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
        (struct wil::details::IFailureCallback *)v79,
        (__int64)"WindowArrangementHotkeyMode");
      v79[0] = (volatile signed __int32 *)&CSnapComponentTelemetry::WindowArrangementHotkeyMode::`vftable';
      CSnapComponentTelemetry::WindowArrangementHotkeyMode::StartActivity((CSnapComponentTelemetry::WindowArrangementHotkeyMode *)v79);
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)(a1 + 32));
      Instance = CSnappedWindowModel_CreateInstance(
                   *(_QWORD *)(a1 + 40),
                   *(_QWORD *)(a1 + 56),
                   *(_QWORD *)(a1 + 48),
                   1,
                   (__int64)&GUID_c3fa9c5f_1c18_451b_8c77_5eba502c4f06,
                   (__int64 *)(a1 + 32));
      if ( Instance < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          323LL,
          (__int64)"pcshell\\twinui\\snapcomponent\\lib\\hotkeyhandler.cpp",
          (const char *)(unsigned int)Instance);
      }
      *(_BYTE *)(a1 + 80) = 1;
      wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
        (struct wil::details::IFailureCallback *)v77,
        (__int64)v79,
        0);
      v77[0] = (volatile signed __int32 *)&CSnapComponentTelemetry::WindowArrangementHotkeyMode::`vftable';
      v20 = a1 + 88;
      v69 = (_QWORD *)(a1 + 88);
      CSnapComponentTelemetry::WindowArrangementHotkeyMode::operator=((_QWORD *)(a1 + 88), (__int64)v77);
      CSnapComponentTelemetry::WindowArrangementHotkeyMode::~WindowArrangementHotkeyMode(v77);
      CSnapComponentTelemetry::WindowArrangementHotkeyMode::~WindowArrangementHotkeyMode(v79);
    }
    CSnapComponentTelemetry::WindowArrangementHotkeyMode::TransferToCurrentThread(
      v20,
      (struct wil::details::IFailureCallback *)v76);
    switch ( a2 )
    {
      case '%':
        v21 = 0;
        break;
      case '\'':
        v21 = 1;
        break;
      case '&':
        v21 = 2;
        break;
      case '(':
        v21 = 3;
        break;
      default:
        v10 = -2147024809;
        v23 = 331LL;
        goto LABEL_110;
    }
    LODWORD(v58) = v21;
    CSnapComponentTelemetry::WindowArrangementHotkeyMode::HotkeyPressed<unsigned int>((__int64)v76, (int *)&v58);
    v22 = (HWND)(*(__int64 (__fastcall **)(void *))(*(_QWORD *)v62 + 80LL))(v62);
    v72 = v22;
    if ( !v22 )
    {
      v10 = -2147019873;
      v23 = 335LL;
LABEL_110:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v23,
        (__int64)"pcshell\\twinui\\snapcomponent\\lib\\hotkeyhandler.cpp",
        (const char *)v10);
      goto LABEL_111;
    }
    v60 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)v62 + 32LL))(v62);
    v59 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)v62 + 40LL))(v62);
    v25 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)v62 + 24LL))(v62);
    v57 = v25;
    if ( v25 && SystemParametersInfoW(0x82u, 0, &pvParam, 0) )
    {
      v24 = (unsigned int)-pvParam;
      v57 = pvParam != 0 ? v25 : 0;
    }
    v27 = HotkeyHandler::DetermineCurrentSnapState(v24, (__int64)v62);
    LODWORD(v58) = v27;
    if ( !v27 )
    {
      if ( (*(unsigned __int8 (__fastcall **)(void *))(*(_QWORD *)v62 + 96LL))(v62) )
      {
        v27 = 17;
      }
      else
      {
        v27 = ((*(unsigned __int8 (__fastcall **)(void *))(*(_QWORD *)v62 + 104LL))(v62) != 0) + 15;
      }
      LODWORD(v58) = v27;
    }
    HotkeyHandler::DetermineNewSnapState(v26, &v63, v27, (int *)v21, v61, (__int64 *)v67);
    (*(void (__fastcall **)(void *, IUnknown **))(*(_QWORD *)v62 + 64LL))(v62, &punk);
    if ( HIDWORD(v63) )
    {
      v28 = HIDWORD(v63) == 1;
      ppvOut = 0LL;
      v29 = *(_QWORD *)(a1 + 48);
      v30 = *(__int64 (__fastcall **)(__int64, BOOL, _QWORD, __int64 *))(*(_QWORD *)v29 + 104LL);
      v31 = Microsoft::WRL::ComPtr<IImmersiveMonitor>::ReleaseAndGetAddressOf((__int64 *)&ppvOut);
      v32 = (_QWORD *)(*(__int64 (__fastcall **)(void *, __int64 *))(*(_QWORD *)v62 + 64LL))(v62, &v61);
      v33 = v30(v29, v28, *v32, v31);
      if ( v33 >= 0 )
      {
        v34 = 1;
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          374LL,
          (__int64)"pcshell\\twinui\\snapcomponent\\lib\\hotkeyhandler.cpp",
          (const char *)(unsigned int)v33);
        v34 = 0;
      }
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v61);
      if ( v34 )
      {
        Microsoft::WRL::ComPtr<Windows::Internal::Shell::Chaining::IChainLink>::operator=(
          (__int64 *)&punk,
          (__int64 *)&ppvOut);
        LODWORD(v61) = HIDWORD(v63);
        CSnapComponentTelemetry::WindowArrangementHotkeyMode::TraversedMonitors<unsigned int>((__int64)v76, (int *)&v61);
      }
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&ppvOut);
      v27 = (unsigned int)v58;
      v22 = v72;
    }
    v35 = (int)v63;
    if ( !(_DWORD)v63 )
    {
      goto LABEL_74;
    }
    if ( v27 == 15 && (_DWORD)v63 == 6 )
    {
      if ( v57 )
      {
        goto LABEL_84;
      }
      v35 = 16;
    }
    switch ( v35 )
    {
      case 17:
        if ( v59 )
        {
          if ( v65 == 1 )
          {
            v36 = HotkeyHandler::_SnapWindowToLocation(a1, (__int64)v22, punk, 2u);
            v37 = retaddr;
            if ( v36 < 0 )
            {
              v38 = 396LL;
LABEL_60:
              wil::details::in1diag3::_Log_Hr(
                v37,
                v38,
                (__int64)"pcshell\\twinui\\snapcomponent\\lib\\hotkeyhandler.cpp",
                (const char *)(unsigned int)v36);
            }
          }
          else
          {
            v36 = (*(__int64 (__fastcall **)(_QWORD, HWND))(**(_QWORD **)(a1 + 16) + 32LL))(*(_QWORD *)(a1 + 16), v22);
            v37 = retaddr;
            if ( v36 < 0 )
            {
              v38 = 402LL;
              goto LABEL_60;
            }
          }
          LODWORD(v61) = 17;
LABEL_81:
          LODWORD(v58) = v27;
          v47 = &v61;
          v48 = (int *)&v58;
LABEL_82:
          CSnapComponentTelemetry::WindowArrangementHotkeyMode::StartEndWindowStates<unsigned int,unsigned int>(
            (__int64)v76,
            v48,
            (int *)v47);
        }
LABEL_74:
        wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
          (struct wil::details::IFailureCallback *)v77,
          (__int64)v76,
          0);
        v77[0] = (volatile signed __int32 *)&CSnapComponentTelemetry::WindowArrangementHotkeyMode::`vftable';
        CSnapComponentTelemetry::WindowArrangementHotkeyMode::operator=(v69, (__int64)v77);
        CSnapComponentTelemetry::WindowArrangementHotkeyMode::~WindowArrangementHotkeyMode(v77);
        wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
          (__int64 *)v78,
          v44);
        Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&punk);
        CSnapComponentTelemetry::WindowArrangementHotkeyMode::~WindowArrangementHotkeyMode(v76);
        Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v62);
        Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v67);
        CSnapComponentTelemetry::WindowArrangementHotkeyProcessing::~WindowArrangementHotkeyProcessing(v78);
        return 0LL;
      case 16:
        if ( v65 == 1 )
        {
          goto LABEL_74;
        }
        if ( v60 )
        {
          PostMessageW(v22, 0x112u, 0xF020uLL, 0LL);
          LODWORD(v61) = 16;
          goto LABEL_81;
        }
        v63 = 0LL;
        v39 = *(_QWORD *)(a1 + 56);
        v40 = *(int (__fastcall **)(__int64, HWND, ApplicationViewHelpers **))(*(_QWORD *)v39 + 48LL);
        Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v63);
        if ( v40(v39, v22, &v63) < 0 )
        {
LABEL_73:
          Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v63);
          goto LABEL_74;
        }
        ppvOut = 0LL;
        Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&ppvOut);
        if ( IUnknown_QueryService(
               punk,
               (const GUID *const)&SID_FullScreenManager,
               &GUID_f0093591_bfa3_471f_b9f0_f17f8a979c6d,
               &ppvOut) < 0 )
        {
LABEL_72:
          Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&ppvOut);
          goto LABEL_73;
        }
        ApplicationFromView = ApplicationViewHelpers::GetApplicationFromView(
                                (__int64 (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *))v63,
                                v41);
        v58 = ApplicationFromView;
        Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v58);
        if ( !ApplicationFromView )
        {
LABEL_71:
          Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v58);
          goto LABEL_72;
        }
        v43 = (*(__int64 (__fastcall **)(void *, struct IImmersiveApplication *, __int64 *))(*(_QWORD *)ppvOut + 64LL))(
                ppvOut,
                ApplicationFromView,
                &v61);
        if ( v43 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            428LL,
            (__int64)"pcshell\\twinui\\snapcomponent\\lib\\hotkeyhandler.cpp",
            (const char *)(unsigned int)v43);
          goto LABEL_71;
        }
        if ( !(_DWORD)v61 )
        {
          goto LABEL_71;
        }
        v46 = (*(__int64 (__fastcall **)(void *, struct IImmersiveApplication *, __int64))(*(_QWORD *)ppvOut + 56LL))(
                ppvOut,
                ApplicationFromView,
                5LL);
        v10 = v46;
        if ( v46 >= 0 )
        {
          goto LABEL_71;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          430LL,
          (__int64)"pcshell\\twinui\\snapcomponent\\lib\\hotkeyhandler.cpp",
          (const char *)(unsigned int)v46);
        Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v58);
        Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&ppvOut);
        Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v63);
LABEL_108:
        Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&punk);
LABEL_111:
        CSnapComponentTelemetry::WindowArrangementHotkeyMode::~WindowArrangementHotkeyMode(v76);
        goto LABEL_112;
      case 15:
        PostMessageW(v22, 0x112u, 0xF120uLL, 0LL);
        LODWORD(v61) = 15;
        goto LABEL_81;
    }
    if ( !v57 )
    {
      goto LABEL_74;
    }
LABEL_84:
    v75 = 0LL;
    v49 = ((__int64 (__fastcall *)(IUnknown *, __int128 *))punk->lpVtbl[3].Release)(punk, &v75);
    v10 = v49;
    if ( v49 < 0 )
    {
      v50 = (unsigned int)v49;
      v51 = 448LL;
LABEL_107:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v51,
        (__int64)"pcshell\\twinui\\snapcomponent\\lib\\hotkeyhandler.cpp",
        (const char *)v50);
      goto LABEL_108;
    }
    v52 = ((__int64 (__fastcall *)(IUnknown *, __int64 *, void **))punk->lpVtbl[4].Release)(punk, &v61, &ppvOut);
    v10 = v52;
    if ( v52 < 0 )
    {
      v50 = (unsigned int)v52;
      v51 = 449LL;
      goto LABEL_107;
    }
    HotkeyHandler::DetermineRectForSnapAction(
      a1,
      (__int64)&v72,
      (__int64)v62,
      (SnapRectHelpers *)punk,
      v35,
      (const struct Geometry::CRect *)&v75,
      v61);
    if ( (int)v72 >= v73 || SHIDWORD(v72) >= v74 )
    {
      v10 = -2147467259;
      v50 = 2147500037LL;
      v51 = 455LL;
      goto LABEL_107;
    }
    *(_DWORD *)(a1 + 412) = HotkeyHandler::SnappingModeForAction(v53, v35);
    if ( v65 != 1 )
    {
      v56 = (*(__int64 (__fastcall **)(_QWORD, HWND, HWND *, _QWORD))(**(_QWORD **)(a1 + 16) + 24LL))(
              *(_QWORD *)(a1 + 16),
              v22,
              &v72,
              0LL);
      v10 = v56;
      if ( v56 < 0 )
      {
        v50 = (unsigned int)v56;
        v51 = 474LL;
        goto LABEL_107;
      }
      goto LABEL_105;
    }
    if ( v35 > 6 )
    {
      if ( v35 != 7 && v35 != 8 )
      {
        goto LABEL_105;
      }
    }
    else
    {
      if ( v35 == 6 )
      {
        goto LABEL_105;
      }
      if ( v35 != 1 )
      {
        if ( v35 == 2 || v35 != 3 && (unsigned int)(v35 - 4) > 1 )
        {
          goto LABEL_105;
        }
        v54 = 1;
        goto LABEL_101;
      }
    }
    v54 = 0;
LABEL_101:
    v55 = HotkeyHandler::_SnapWindowToLocation(a1, (__int64)v22, punk, v54);
    v10 = v55;
    if ( v55 < 0 )
    {
      v50 = (unsigned int)v55;
      v51 = 469LL;
      goto LABEL_107;
    }
LABEL_105:
    LODWORD(v58) = v35;
    LODWORD(v63) = v27;
    v47 = (__int64 *)&v58;
    v48 = (int *)&v63;
    goto LABEL_82;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    265LL,
    (__int64)"pcshell\\twinui\\snapcomponent\\lib\\hotkeyhandler.cpp",
    (const char *)(unsigned int)v8);
  return v10;
}
