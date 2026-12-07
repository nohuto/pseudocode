/*
 * XREFs of ?OnCortanaShown@XamlLauncherState@@QEAAJPEAUICortanaExperienceManager@Experience@Shell@Internal@Windows@@PEAUICortanaShownEventArgs@3456@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$test_watcher@V?$merged_data@U_tip_StartMenuInvokeTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1CortanaLauncherInvokeActivity@StartWindowTelemetry@@QEAA@XZ
 *     ??1LauncherInvokeActivity@CommonStartTelemetry@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CancelCortanaReadinessCutoff@XamlLauncherState@@AEAAXXZ
 *     ?CancelCortanaTelemetryTimeout@XamlLauncherState@@AEAAXXZ
 *     ?CompleteStartShowTelemetry@XamlLauncherState@@AEAAXJPEAVLauncherInvokeActivity@CommonStartTelemetry@@@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?PostCortanaOrSearchVisibility@XamlLauncherState@@AEAAX_NPEAUHMONITOR__@@@Z
 *     ?ProcessCortanaShownEventArgs@XamlLauncherState@@AEAAJPEAUICortanaShownEventArgs@Experience@Shell@Internal@Windows@@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SearchBoxOnTaskbar@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_UndockDesktopSearchIntegrations@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ShowSearchFromOpenStart@XamlLauncherState@@AEAAJPEAUHSTRING__@@W4DismissStartShowSearchOptions@@@Z
 *     ?Stop@?$ActivityBase@VLauncherTelemetryLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?TransferToCurrentThread@CortanaLauncherInvokeActivity@StartWindowTelemetry@@QEAA?AV12@XZ
 *     ?TransferToCurrentThread@LauncherInvokeActivity@CommonStartTelemetry@@QEAA?AV12@XZ
 *     ?watch_errors@?$tip_test@V?$merged_data@U_tip_StartMenuInvokeTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_watcher@V?$merged_data@U_tip_StartMenuInvokeTest@@U1@@details@tip2@@@2@XZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     wil::details::ScopeExitFn__lambda_d32f6cd49e4a8f7ea5ad5c8af8ab0b60___::_ScopeExitFn__lambda_d32f6cd49e4a8f7ea5ad5c8af8ab0b60___
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall XamlLauncherState::OnCortanaShown(
        XamlLauncherState *this,
        struct Windows::Internal::Shell::Experience::ICortanaExperienceManager *a2,
        struct Windows::Internal::Shell::Experience::ICortanaShownEventArgs *a3)
{
  __int64 v5; // r8
  int *v6; // r9
  int v7; // eax
  int *v8; // r9
  int v9; // eax
  int v10; // eax
  unsigned int v11; // ebx
  __int64 v12; // r8
  int *v13; // r9
  int v14; // eax
  int v15; // edi
  int v16; // eax
  __int64 v17; // r8
  int *v18; // r9
  int v19; // esi
  __int64 v20; // r8
  int *v21; // r9
  LPARAM v22; // rsi
  HWND WindowW; // rax
  __int64 v24; // r8
  int *v25; // r9
  int v26; // eax
  __int64 v27; // r8
  int *v28; // r9
  LPARAM v29; // rbx
  HWND v30; // rax
  int v31; // eax
  int v32; // eax
  int *v33; // r9
  int v34; // esi
  int v35; // eax
  int v36; // eax
  int v37; // eax
  int *v38; // r9
  int v39; // eax
  int v40; // eax
  int v41; // eax
  int v43; // [rsp+20h] [rbp-E0h] BYREF
  int v44; // [rsp+28h] [rbp-D8h] BYREF
  XamlLauncherState *v45; // [rsp+30h] [rbp-D0h]
  char v46; // [rsp+38h] [rbp-C8h]
  _BYTE v47[56]; // [rsp+40h] [rbp-C0h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+78h] [rbp-88h] BYREF
  HSTRING v49; // [rsp+90h] [rbp-70h]
  volatile signed __int32 *v50[40]; // [rsp+A0h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+208h] [rbp+108h]

  v44 = *((_DWORD *)this + 16);
  v45 = this;
  v46 = 1;
  XamlLauncherState::CancelCortanaReadinessCutoff(this);
  switch ( *((_DWORD *)this + 16) )
  {
    case 1:
      goto LABEL_49;
    case 2:
LABEL_39:
      tip2::tip_test<tip2::details::merged_data<_tip_StartMenuInvokeTest,_tip_StartMenuInvokeTest>>::watch_errors(
        (volatile signed __int32 **)this + 119,
        (__int64)v47);
      CommonStartTelemetry::LauncherInvokeActivity::TransferToCurrentThread(
        (__int64)this + 312,
        (struct wil::details::IFailureCallback *)v50);
      v34 = *((_DWORD *)this + 16);
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 16) + 40LL))(*((_QWORD *)this + 16));
      v35 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 10) + 184LL))(*((_QWORD *)this + 10));
      if ( v35 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          2290LL,
          (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncherstate.cpp",
          (const char *)(unsigned int)v35);
      }
      v36 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 11) + 152LL))(*((_QWORD *)this + 11));
      if ( v36 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          2291LL,
          (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncherstate.cpp",
          (const char *)(unsigned int)v36);
      }
      *((_DWORD *)this + 16) = 5;
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 16) + 24LL))(*((_QWORD *)this + 16));
      v37 = XamlLauncherState::ProcessCortanaShownEventArgs(this, a3);
      if ( v37 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          2294LL,
          (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncherstate.cpp",
          (const char *)(unsigned int)v37);
      }
      XamlLauncherState::PostCortanaOrSearchVisibility(this, 1u, *((_QWORD *)this + 132), v38);
      XamlLauncherState::CompleteStartShowTelemetry(this, 0, (struct CommonStartTelemetry::LauncherInvokeActivity *)v50);
      if ( v34 == 19 )
      {
        v49 = 0LL;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(
          &hstringHeader,
          L"StartMode=AppTransition",
          0x18u,
          0x17u);
        v39 = XamlLauncherState::ShowSearchFromOpenStart((__int64)this, v49, 1);
        v11 = v39;
        if ( v39 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            2299LL,
            (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncherstate.cpp",
            (const char *)(unsigned int)v39);
          CommonStartTelemetry::LauncherInvokeActivity::~LauncherInvokeActivity((CommonStartTelemetry::LauncherInvokeActivity *)v50);
          tip2::test_watcher<tip2::details::merged_data<_tip_StartMenuInvokeTest,_tip_StartMenuInvokeTest>>::~test_watcher<tip2::details::merged_data<_tip_StartMenuInvokeTest,_tip_StartMenuInvokeTest>>((__int64)v47);
          goto LABEL_54;
        }
      }
      CommonStartTelemetry::LauncherInvokeActivity::~LauncherInvokeActivity((CommonStartTelemetry::LauncherInvokeActivity *)v50);
      tip2::test_watcher<tip2::details::merged_data<_tip_StartMenuInvokeTest,_tip_StartMenuInvokeTest>>::~test_watcher<tip2::details::merged_data<_tip_StartMenuInvokeTest,_tip_StartMenuInvokeTest>>((__int64)v47);
LABEL_53:
      v11 = 0;
      goto LABEL_54;
    case 4:
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_SearchBoxOnTaskbar>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_SearchBoxOnTaskbar>::GetImpl'::`2'::impl,
        1u,
        v5,
        v6);
      LOBYTE(v43) = 0;
      v31 = (*(__int64 (__fastcall **)(struct Windows::Internal::Shell::Experience::ICortanaShownEventArgs *, int *))(*(_QWORD *)a3 + 56LL))(
              a3,
              &v43);
      if ( v31 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          2408LL,
          (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncherstate.cpp",
          (const char *)(unsigned int)v31);
      }
      if ( (_BYTE)v43 )
      {
        v32 = XamlLauncherState::ProcessCortanaShownEventArgs(this, a3);
        if ( v32 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            2411LL,
            (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncherstate.cpp",
            (const char *)(unsigned int)v32);
        }
        XamlLauncherState::PostCortanaOrSearchVisibility(this, 1u, *((_QWORD *)this + 132), v33);
      }
      goto LABEL_53;
    case 5:
      goto LABEL_25;
    case 6:
      StartWindowTelemetry::CortanaLauncherInvokeActivity::TransferToCurrentThread(
        (__int64)this + 632,
        (struct wil::details::IFailureCallback *)v50);
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 16) + 48LL))(*((_QWORD *)this + 16));
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_SearchBoxOnTaskbar>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_SearchBoxOnTaskbar>::GetImpl'::`2'::impl,
        1u,
        v12,
        v13);
      v14 = XamlLauncherState::ProcessCortanaShownEventArgs(this, a3);
      v15 = v14;
      if ( v14 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          2315LL,
          (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncherstate.cpp",
          (const char *)(unsigned int)v14);
      }
      v16 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 11) + 152LL))(*((_QWORD *)this + 11));
      v19 = v16;
      if ( v16 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          2317LL,
          (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncherstate.cpp",
          (const char *)(unsigned int)v16);
      }
      *((_DWORD *)this + 16) = 7;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_SearchBoxOnTaskbar>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_SearchBoxOnTaskbar>::GetImpl'::`2'::impl,
        1u,
        v17,
        v18);
      if ( v19 < 0 )
      {
        v15 = v19;
      }
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_SearchBoxOnTaskbar>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_SearchBoxOnTaskbar>::GetImpl'::`2'::impl,
        1u,
        v20,
        v21);
      v22 = *((_QWORD *)this + 132);
      WindowW = hWnd;
      if ( !hWnd )
      {
        WindowW = FindWindowW(L"Shell_TrayWnd", 0LL);
        hWnd = WindowW;
      }
      PostMessageW(WindowW, 0x5D1u, 1uLL, v22);
      XamlLauncherState::CancelCortanaTelemetryTimeout(this);
      wil::ActivityBase<LauncherTelemetryLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
        (__int64 *)v50,
        v15);
      StartWindowTelemetry::CortanaLauncherInvokeActivity::~CortanaLauncherInvokeActivity(v50);
      goto LABEL_53;
    case 7:
LABEL_25:
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_UndockDesktopSearchIntegrations>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_UndockDesktopSearchIntegrations>::GetImpl'::`2'::impl,
        1u,
        v5,
        v6);
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_SearchBoxOnTaskbar>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_SearchBoxOnTaskbar>::GetImpl'::`2'::impl,
        1u,
        v24,
        v25);
      v26 = XamlLauncherState::ProcessCortanaShownEventArgs(this, a3);
      if ( v26 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          2355LL,
          (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncherstate.cpp",
          (const char *)(unsigned int)v26);
      }
      if ( *((_DWORD *)this + 16) == 5 )
      {
        XamlLauncherState::PostCortanaOrSearchVisibility(this, 1u, *((_QWORD *)this + 132), v28);
      }
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_SearchBoxOnTaskbar>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_SearchBoxOnTaskbar>::GetImpl'::`2'::impl,
        1u,
        v27,
        v28);
      if ( *((_DWORD *)this + 16) == 7 )
      {
        v29 = *((_QWORD *)this + 132);
        v30 = hWnd;
        if ( !hWnd )
        {
          v30 = FindWindowW(L"Shell_TrayWnd", 0LL);
          hWnd = v30;
        }
        PostMessageW(v30, 0x5D1u, 1uLL, v29);
      }
      goto LABEL_53;
    case 0x12:
LABEL_49:
      v40 = 3;
      if ( *((_DWORD *)this + 16) != 1 )
      {
        v40 = 20;
      }
      *((_DWORD *)this + 16) = v40;
      v41 = XamlLauncherState::ProcessCortanaShownEventArgs(this, a3);
      if ( v41 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          2280LL,
          (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncherstate.cpp",
          (const char *)(unsigned int)v41);
      }
      goto LABEL_53;
    case 0x13:
      goto LABEL_39;
  }
  if ( *((_DWORD *)this + 16) != 22 )
  {
    goto LABEL_53;
  }
  *((_DWORD *)this + 16) = 14;
  v7 = XamlLauncherState::ProcessCortanaShownEventArgs(this, a3);
  if ( v7 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2391LL,
      (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncherstate.cpp",
      (const char *)(unsigned int)v7);
  }
  XamlLauncherState::PostCortanaOrSearchVisibility(this, 1u, *((_QWORD *)this + 132), v8);
  v9 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 11) + 152LL))(*((_QWORD *)this + 11));
  if ( v9 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2393LL,
      (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncherstate.cpp",
      (const char *)(unsigned int)v9);
  }
  v10 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 10) + 64LL))(*((_QWORD *)this + 10), 8LL);
  v11 = v10;
  if ( v10 >= 0 )
  {
    goto LABEL_53;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    2394LL,
    (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncherstate.cpp",
    (const char *)(unsigned int)v10);
LABEL_54:
  wil::details::ScopeExitFn__lambda_d32f6cd49e4a8f7ea5ad5c8af8ab0b60___::_ScopeExitFn__lambda_d32f6cd49e4a8f7ea5ad5c8af8ab0b60___((__int64)&v44);
  return v11;
}
