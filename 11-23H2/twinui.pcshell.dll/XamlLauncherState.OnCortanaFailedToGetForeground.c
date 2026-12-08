/*
 * XREFs of ?OnCortanaFailedToGetForeground@XamlLauncherState@@QEAAJPEAUICortanaExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$unbox_value_type@IAEBUIInspectable@Foundation@Windows@winrt@@@impl@winrt@@YAIAEBUIInspectable@Foundation@Windows@1@@Z
 *     ??1?$test_data_control@V?$merged_data@U_tip_StartMenuAutomaticInvokeDuringLogonTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_StartMenuInvokeTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$test_watcher@V?$merged_data@U_tip_StartMenuInvokeTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1CortanaLauncherInvokeActivity@StartWindowTelemetry@@QEAA@XZ
 *     ??1LauncherInvokeActivity@CommonStartTelemetry@@QEAA@XZ
 *     ??B?$tip_test@V?$merged_data@U_tip_SearchHomeRenderTest@@U1@@details@tip2@@@tip2@@QEBA_NXZ
 *     ??C?$tip_test@V?$merged_data@U_tip_StartMenuAutomaticInvokeDuringLogonTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_StartMenuAutomaticInvokeDuringLogonTest@@U1@@details@tip2@@@1@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CancelCortanaReadinessCutoff@XamlLauncherState@@AEAAXXZ
 *     ?CancelCortanaTelemetryTimeout@XamlLauncherState@@AEAAXXZ
 *     ?complete@?$tip_test@V?$merged_data@U_tip_CopilotHardwareKeyInvokedTest@@U1@@details@tip2@@@tip2@@QEAAXXZ
 *     ?CompleteStartShowTelemetry@XamlLauncherState@@AEAAXJPEAVLauncherInvokeActivity@CommonStartTelemetry@@@Z
 *     ?copy_from_abi@winrt@@YAXAEAUIUnknown@Foundation@Windows@1@PEAX@Z
 *     ?CortanaBlockedBySetForegroundFailure@StartWindowTelemetry@@SAXXZ
 *     ?data@?$tip_test@V?$merged_data@U_tip_StartMenuInvokeTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_StartMenuInvokeTest@@U1@@details@tip2@@@2@XZ
 *     ?LauncherCancelledDueToForeground@LauncherInvokeActivity@CommonStartTelemetry@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartAndCortanaBlockedBySetForegroundFailure@StartWindowTelemetry@@SAXXZ
 *     ?Stop@?$ActivityBase@VLauncherTelemetryLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?TransferToCurrentThread@CortanaLauncherInvokeActivity@StartWindowTelemetry@@QEAA?AV12@XZ
 *     ?TransferToCurrentThread@LauncherInvokeActivity@CommonStartTelemetry@@QEAA?AV12@XZ
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AEAAXXZ
 *     ?watch_errors@?$tip_test@V?$merged_data@U_tip_StartMenuInvokeTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_watcher@V?$merged_data@U_tip_StartMenuInvokeTest@@U1@@details@tip2@@@2@XZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     wil::details::ScopeExitFn__lambda_712898ce1c3cbe99d44e7c765f299858___::operator()
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall XamlLauncherState::OnCortanaFailedToGetForeground(
        XamlLauncherState *this,
        struct Windows::Internal::Shell::Experience::ICortanaExperienceManager *a2,
        struct IUnknown *a3)
{
  XamlLauncherState *v3; // rdi
  volatile signed __int32 *v4; // rsi
  int v5; // ebx
  const char *v6; // r9
  int v7; // r14d
  __int64 v8; // rcx
  int v9; // eax
  int v10; // eax
  int v11; // ebx
  __int64 v12; // rcx
  volatile signed __int32 *v14; // [rsp+20h] [rbp-348h] BYREF
  int v15; // [rsp+28h] [rbp-340h]
  __int64 (__fastcall ***v16)(_QWORD, void *, __int64 *); // [rsp+30h] [rbp-338h] BYREF
  int v17; // [rsp+38h] [rbp-330h]
  XamlLauncherState *v18; // [rsp+40h] [rbp-328h]
  __int128 v19; // [rsp+48h] [rbp-320h]
  __int64 v20; // [rsp+58h] [rbp-310h]
  __int128 v21; // [rsp+60h] [rbp-308h] BYREF
  __int64 v22; // [rsp+70h] [rbp-2F8h]
  char v23; // [rsp+78h] [rbp-2F0h]
  _BYTE v24[64]; // [rsp+80h] [rbp-2E8h] BYREF
  _BYTE v25[320]; // [rsp+C0h] [rbp-2A8h] BYREF
  volatile signed __int32 *v26[40]; // [rsp+200h] [rbp-168h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+368h] [rbp+0h]

  v3 = this;
  v18 = this;
  v4 = (volatile signed __int32 *)((char *)this + 64);
  v14 = (volatile signed __int32 *)((char *)this + 64);
  v5 = *((_DWORD *)this + 16);
  v17 = v5;
  v15 = -2147467259;
  v16 = 0LL;
  winrt::copy_from_abi((winrt *)&v16, a3, a3);
  try
  {
    v7 = winrt::impl::unbox_value_type<unsigned int,winrt::Windows::Foundation::IInspectable const &>(&v16);
    v15 = v7;
    if ( v16 )
    {
      winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v16);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0xA68,
      (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncherstate.cpp",
      v6);
    v5 = v17;
    v7 = v15;
    v3 = v18;
    v4 = v14;
  }
  LODWORD(v19) = v5;
  *((_QWORD *)&v19 + 1) = v3;
  LODWORD(v20) = v7;
  v21 = v19;
  v22 = v20;
  v23 = 1;
  v8 = (unsigned int)(*v4 - 1);
  if ( *v4 != 1 )
  {
    v8 = (unsigned int)(*v4 - 2);
    if ( *v4 != 2 )
    {
      if ( *v4 == 6 )
      {
        StartWindowTelemetry::CortanaLauncherInvokeActivity::TransferToCurrentThread(
          (__int64)v3 + 632,
          (struct wil::details::IFailureCallback *)v26);
        StartWindowTelemetry::CortanaBlockedBySetForegroundFailure(v12);
        *v4 = 0;
        v11 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)v3 + 11) + 88LL))(*((_QWORD *)v3 + 11));
        XamlLauncherState::CancelCortanaTelemetryTimeout(v3);
        wil::ActivityBase<LauncherTelemetryLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
          (__int64 *)v26,
          v11);
        if ( v11 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            2680LL,
            (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncherstate.cpp",
            (const char *)(unsigned int)v11);
          StartWindowTelemetry::CortanaLauncherInvokeActivity::~CortanaLauncherInvokeActivity(v26);
          goto LABEL_20;
        }
        StartWindowTelemetry::CortanaLauncherInvokeActivity::~CortanaLauncherInvokeActivity(v26);
      }
      else
      {
        v8 = (unsigned int)(*v4 - 18);
        if ( (unsigned int)v8 <= 1 )
        {
          goto LABEL_9;
        }
      }
LABEL_19:
      v11 = 0;
      goto LABEL_20;
    }
  }
LABEL_9:
  StartWindowTelemetry::StartAndCortanaBlockedBySetForegroundFailure(v8);
  tip2::tip_test<tip2::details::merged_data<_tip_StartMenuInvokeTest,_tip_StartMenuInvokeTest>>::watch_errors(
    (volatile signed __int32 **)v3 + 119,
    (__int64)v24);
  CommonStartTelemetry::LauncherInvokeActivity::TransferToCurrentThread(
    (__int64)v3 + 312,
    (struct wil::details::IFailureCallback *)v25);
  CommonStartTelemetry::LauncherInvokeActivity::LauncherCancelledDueToForeground((CommonStartTelemetry::LauncherInvokeActivity *)v25);
  *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<_tip_StartMenuInvokeTest,_tip_StartMenuInvokeTest>>::data(
                (volatile signed __int32 **)v3 + 119,
                (__int64 *)&v14)
           + 265) = 1;
  tip2::test_data_control<tip2::details::merged_data<_tip_StartMenuInvokeTest,_tip_StartMenuInvokeTest>>::~test_data_control<tip2::details::merged_data<_tip_StartMenuInvokeTest,_tip_StartMenuInvokeTest>>(&v14);
  *(_DWORD *)(*tip2::tip_test<tip2::details::merged_data<_tip_StartMenuInvokeTest,_tip_StartMenuInvokeTest>>::data(
                 (volatile signed __int32 **)v3 + 119,
                 (__int64 *)&v14)
            + 296) = v7;
  tip2::test_data_control<tip2::details::merged_data<_tip_StartMenuInvokeTest,_tip_StartMenuInvokeTest>>::~test_data_control<tip2::details::merged_data<_tip_StartMenuInvokeTest,_tip_StartMenuInvokeTest>>(&v14);
  if ( tip2::tip_test<tip2::details::merged_data<_tip_SearchHomeRenderTest,_tip_SearchHomeRenderTest>>::operator bool((__int64 *)v3 + 120) )
  {
    *((_BYTE *)*tip2::tip_test<tip2::details::merged_data<_tip_StartMenuAutomaticInvokeDuringLogonTest,_tip_StartMenuAutomaticInvokeDuringLogonTest>>::operator->(
                  (volatile signed __int32 **)v3 + 120,
                  &v14)
    + 281) = 1;
    tip2::test_data_control<tip2::details::merged_data<_tip_StartMenuAutomaticInvokeDuringLogonTest,_tip_StartMenuAutomaticInvokeDuringLogonTest>>::~test_data_control<tip2::details::merged_data<_tip_StartMenuAutomaticInvokeDuringLogonTest,_tip_StartMenuAutomaticInvokeDuringLogonTest>>(&v14);
    tip2::tip_test<tip2::details::merged_data<_tip_CopilotHardwareKeyInvokedTest,_tip_CopilotHardwareKeyInvokedTest>>::complete((IUnknown *)v3 + 120);
  }
  XamlLauncherState::CancelCortanaReadinessCutoff(v3);
  XamlLauncherState::CompleteStartShowTelemetry(v3, 0, (struct CommonStartTelemetry::LauncherInvokeActivity *)v25);
  *v4 = 0;
  v9 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)v3 + 11) + 88LL))(*((_QWORD *)v3 + 11));
  if ( v9 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2706LL,
      (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncherstate.cpp",
      (const char *)(unsigned int)v9);
  }
  v10 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)v3 + 10) + 64LL))(*((_QWORD *)v3 + 10), 7LL);
  v11 = v10;
  if ( v10 >= 0 )
  {
    CommonStartTelemetry::LauncherInvokeActivity::~LauncherInvokeActivity((CommonStartTelemetry::LauncherInvokeActivity *)v25);
    tip2::test_watcher<tip2::details::merged_data<_tip_StartMenuInvokeTest,_tip_StartMenuInvokeTest>>::~test_watcher<tip2::details::merged_data<_tip_StartMenuInvokeTest,_tip_StartMenuInvokeTest>>((__int64)v24);
    goto LABEL_19;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    2707LL,
    (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncherstate.cpp",
    (const char *)(unsigned int)v10);
  CommonStartTelemetry::LauncherInvokeActivity::~LauncherInvokeActivity((CommonStartTelemetry::LauncherInvokeActivity *)v25);
  tip2::test_watcher<tip2::details::merged_data<_tip_StartMenuInvokeTest,_tip_StartMenuInvokeTest>>::~test_watcher<tip2::details::merged_data<_tip_StartMenuInvokeTest,_tip_StartMenuInvokeTest>>((__int64)v24);
LABEL_20:
  wil::details::ScopeExitFn__lambda_712898ce1c3cbe99d44e7c765f299858___::operator()((__int64)&v21);
  return (unsigned int)v11;
}
