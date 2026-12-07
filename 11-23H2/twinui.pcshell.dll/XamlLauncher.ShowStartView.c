/*
 * XREFs of ?ShowStartView@XamlLauncher@@UEAAJW4IMMERSIVELAUNCHERSHOWMETHOD@@W4IMMERSIVELAUNCHERSHOWFLAGS@@@Z
 * Callers:
 *     ?ConsiderShowStartAutomatically@XamlLauncher@@AEAAXXZ
 *     ?OnHotkeyInvoke@XamlLauncher@@AEAAJW4IMMERSIVELAUNCHERSHOWFLAGS@@@Z
 *     ?OnStartButtonPressed@XamlLauncher@@UEAAJW4IMMERSIVELAUNCHERSHOWMETHOD@@W4IMMERSIVELAUNCHERDISMISSMETHOD@@@Z
 *     XamlLauncher::LauncherShowRequested$_ResumeCoro$1
 * Callees:
 *     ??$Start@$$V@LauncherInvokeActivity@CommonStartTelemetry@@SA?AV01@XZ
 *     ??1LauncherInvokeActivity@CommonStartTelemetry@@QEAA@XZ
 *     ?AdjustMonitorConnectedIfNeeded@ImmersiveMonitorHelper@@QEAAJXZ
 *     ?DidHolographicHandleHotKey@XamlLauncher@@AEAA_NXZ
 *     ?DismissPopupMenu@@YA_NXZ
 *     ?IsStartMenuEnabled@XamlLauncher@@AEBA_NPEAW4Mode@LauncherTelemetry@@@Z
 *     ?LauncherOpened@LauncherInvokeActivity@CommonStartTelemetry@@QEAAXIIW4Mode@LauncherTelemetry@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ShowAttemptSkippedDueToOpenContextMenu@StartWindowTelemetry@@SAXXZ
 *     ?StartInvokeSkipped_ForegroundOnLockZBand@StartWindowTelemetry@@SAXXZ
 *     ?StartInvokeSkipped_UndockingDisabled@StartWindowTelemetry@@SAXXZ
 *     ?Stop@LauncherInvokeActivity@CommonStartTelemetry@@QEAAXJ@Z
 *     __security_check_cookie
 *     _anonymous_namespace_::IsUndockingDisabled
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall XamlLauncher::ShowStartView(__int64 a1, unsigned int a2, unsigned int a3)
{
  __int64 v7; // rcx
  HWND ForegroundWindow; // rax
  __int64 v9; // rcx
  __int64 v10; // rcx
  int v11; // eax
  unsigned int v12; // edi
  int v13; // eax
  unsigned int v14; // ebx
  int v15[4]; // [rsp+20h] [rbp-178h] BYREF
  _BYTE v16[320]; // [rsp+30h] [rbp-168h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+0h]

  if ( !*(_QWORD *)(a1 + 368) )
  {
    return 2147943568LL;
  }
  if ( (a3 & 8) == 0 )
  {
    if ( !DismissPopupMenu() && (a3 & 4) == 0 )
    {
      StartWindowTelemetry::ShowAttemptSkippedDueToOpenContextMenu(v7);
      return 0LL;
    }
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 176) + 56LL))(*(_QWORD *)(a1 + 176));
    ForegroundWindow = GetForegroundWindow();
    if ( (unsigned int)GetWindowBand((__int64)ForegroundWindow, (__int64)v15) && v15[0] == 17 )
    {
      StartWindowTelemetry::StartInvokeSkipped_ForegroundOnLockZBand(v9);
      return 0LL;
    }
  }
  if ( anonymous_namespace_::IsUndockingDisabled() )
  {
    StartWindowTelemetry::StartInvokeSkipped_UndockingDisabled(v10);
    return 0LL;
  }
  v15[0] = 0;
  if ( !XamlLauncher::IsStartMenuEnabled((XamlLauncher *)(a1 - 24), (enum LauncherTelemetry::Mode *)v15) )
  {
    CommonStartTelemetry::LauncherInvokeActivity::Start<>((CommonStartTelemetry::LauncherInvokeActivity *)v16);
    CommonStartTelemetry::LauncherInvokeActivity::LauncherOpened((__int64)v16, a2, a3, v15[0]);
    CommonStartTelemetry::LauncherInvokeActivity::Stop((__int64)v16, 0);
    CommonStartTelemetry::LauncherInvokeActivity::~LauncherInvokeActivity((CommonStartTelemetry::LauncherInvokeActivity *)v16);
    return 0LL;
  }
  if ( a2 == 1 )
  {
    if ( XamlLauncher::DidHolographicHandleHotKey((XamlLauncher *)(a1 - 24)) )
    {
      return 0LL;
    }
  }
  else if ( a2 == 11 || a2 == 16 )
  {
    goto LABEL_20;
  }
  v11 = ImmersiveMonitorHelper::AdjustMonitorConnectedIfNeeded(*(ImmersiveMonitorHelper **)(a1 + 192));
  v12 = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      392LL,
      (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncher.cpp",
      (const char *)(unsigned int)v11);
    return v12;
  }
LABEL_20:
  v13 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 368) + 56LL))(
          *(_QWORD *)(a1 + 368),
          a2,
          a3);
  v14 = v13;
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      394LL,
      (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncher.cpp",
      (const char *)(unsigned int)v13);
    return v14;
  }
  return 0LL;
}
