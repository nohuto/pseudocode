/*
 * XREFs of ?OnHotkeyInvoke@XamlLauncher@@AEAAJW4IMMERSIVELAUNCHERSHOWFLAGS@@@Z
 * Callers:
 *     ?OnShellHookMessage@XamlLauncher@@UEAAJ_K_J@Z
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::Internal::Shell::WindowManagementEvents::ShellHotkeyRegistration___Windows::Internal::Shell::WindowManagementEvents::IShellHotkeyRegistration____Windows::Internal::Shell::WindowManagementEvents::ShellHotkeyEventArgs_::_)(Windows::Internal::Shell::WindowManagementEvents::IShellHotkeyRegistration___Windows::Internal::Shell::WindowManagementEvents::ShellHotkeyEventArgs)_::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::WindowManagementEvents::ShellHotkeyRegistration___Windows::Internal::Shell::WindowManagementEvents::ShellHotkeyEventArgs___lambda_8e75d5ceee8df6aa2550c5605f7c9f99___1_Windows::Internal::Shell::WindowManagementEvents::IShellHotkeyRegistration___Windows::Internal::Shell::WindowManagementEvents::ShellHotkeyEventArgs_::Invoke
 * Callees:
 *     ?Dismiss@XamlLauncher@@UEAAJW4IMMERSIVELAUNCHERDISMISSMETHOD@@@Z
 *     ?HasLoginCompleted@PerSessionState@@YA_NXZ
 *     ?IsLauncherVisible@PerSessionState@@YA_N_N@Z
 *     ?IsPPIEdition@@YA_NXZ
 *     ?IsTabletMode@TabletModeHelpers@@YA_NXZ
 *     ?PublishLauncherVisibilityState@XamlLauncher@@AEBAX_N@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ShowStartView@XamlLauncher@@UEAAJW4IMMERSIVELAUNCHERSHOWMETHOD@@W4IMMERSIVELAUNCHERSHOWFLAGS@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall XamlLauncher::OnHotkeyInvoke(__int64 a1, unsigned int a2)
{
  __int64 v4; // rcx
  enum _TABLETMODESTATE *v5; // rdx
  TabletModeHelpers *v6; // rcx
  unsigned int v7; // r8d
  PerSessionState *v9; // rcx
  bool v10; // di
  enum _TABLETMODESTATE *v11; // rdx
  PerSessionState *v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  int v15; // eax
  unsigned int v16; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = *(_QWORD *)(a1 + 392);
  if ( !v4 )
  {
    return 2147943568LL;
  }
  if ( !(*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v4 + 104LL))(v4) )
  {
    if ( *(_BYTE *)(a1 + 369) )
    {
      *(_BYTE *)(a1 + 369) = 0;
      v10 = !TabletModeHelpers::IsTabletMode(v6, v5) || IsPPIEdition();
      if ( PerSessionState::HasLoginCompleted(v9) )
      {
        LOBYTE(v12) = !v10;
        if ( !PerSessionState::IsLauncherVisible(v12, (__int64)v11, v13, v14) )
        {
          return 0LL;
        }
        XamlLauncher::PublishLauncherVisibilityState((ImmersiveMonitorHelper **)a1, 0);
      }
      else if ( v10 )
      {
        return 0LL;
      }
      v7 = TabletModeHelpers::IsTabletMode(v12, v11) != 0 ? 4 : 0;
    }
    else
    {
      v7 = a2;
    }
    XamlLauncher::ShowStartView(a1 + 24, 1u, v7);
    return 0LL;
  }
  v15 = XamlLauncher::Dismiss(a1 + 24, 1LL);
  v16 = v15;
  if ( v15 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    2077LL,
    (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncher.cpp",
    (const char *)(unsigned int)v15);
  return v16;
}
