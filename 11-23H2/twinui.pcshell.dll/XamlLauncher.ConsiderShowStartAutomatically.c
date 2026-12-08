/*
 * XREFs of ?ConsiderShowStartAutomatically@XamlLauncher@@AEAAXXZ
 * Callers:
 *     ?OnShellSessionLogonComplete@XamlLauncher@@UEAAJXZ
 *     ?s_LauncherDesktopSwitchEventProc@XamlLauncher@@CAXPEAUHWINEVENTHOOK__@@KPEAUHWND__@@JJKK@Z
 * Callees:
 *     ??1?$test_data_control@V?$merged_data@U_tip_StartMenuAutomaticInvokeDuringLogonTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??C?$tip_test@V?$merged_data@U_tip_StartMenuAutomaticInvokeDuringLogonTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_StartMenuAutomaticInvokeDuringLogonTest@@U1@@details@tip2@@@1@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AutomaticInvokeSkipped_DesktopSwitchTimedOut@StartWindowTelemetry@@SAXXZ
 *     ?AutomaticStartInvokeRequested@StartWindowTelemetry@@SAXXZ
 *     ?CloseHandle@details@wil@@YAXPEAX@Z
 *     ?complete@?$tip_test@V?$merged_data@U_tip_CopilotHardwareKeyInvokedTest@@U1@@details@tip2@@@tip2@@QEAAXXZ
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ
 *     ?handle_wait@wil@@YA_NPEAXKH@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z
 *     ?ShowStartView@XamlLauncher@@UEAAJW4IMMERSIVELAUNCHERSHOWMETHOD@@W4IMMERSIVELAUNCHERSHOWFLAGS@@@Z
 *     ?SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
void __fastcall XamlLauncher::ConsiderShowStartAutomatically(volatile signed __int32 **this)
{
  wil::details *v2; // rbx
  wil::details *v3; // rcx
  wil::details *Event; // rsi
  signed int LastErrorFailHr; // eax
  __int64 v6; // rcx
  void *v7; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  wil *v9; // [rsp+30h] [rbp+8h] BYREF

  if ( *((_BYTE *)this + 372) && *((_BYTE *)this + 373) && *((_BYTE *)this + 374) )
  {
    v2 = 0LL;
    v9 = 0LL;
    Event = (wil::details *)CreateEventExW(0LL, L"ShellDesktopSwitchEvent", 1u, 0x1F0003u);
    if ( Event )
    {
      GetLastError();
      _reset___unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAAXPEAX_Z(
        &v9,
        Event);
      LastErrorFailHr = 0;
      v2 = v9;
    }
    else
    {
      LastErrorFailHr = wil::details::GetLastErrorFailHr(v3);
    }
    if ( LastErrorFailHr >= 0 )
    {
      if ( !(unsigned __int8)wil::handle_wait(v2, 0LL) )
      {
        StartWindowTelemetry::AutomaticInvokeSkipped_DesktopSwitchTimedOut(v6);
        *((_BYTE *)*tip2::tip_test<tip2::details::merged_data<_tip_StartMenuAutomaticInvokeDuringLogonTest,_tip_StartMenuAutomaticInvokeDuringLogonTest>>::operator->(
                      this + 16,
                      (volatile signed __int32 **)&v9)
        + 264) = 1;
        tip2::test_data_control<tip2::details::merged_data<_tip_StartMenuAutomaticInvokeDuringLogonTest,_tip_StartMenuAutomaticInvokeDuringLogonTest>>::~test_data_control<tip2::details::merged_data<_tip_StartMenuAutomaticInvokeDuringLogonTest,_tip_StartMenuAutomaticInvokeDuringLogonTest>>((volatile signed __int32 **)&v9);
        tip2::tip_test<tip2::details::merged_data<_tip_CopilotHardwareKeyInvokedTest,_tip_CopilotHardwareKeyInvokedTest>>::complete((IUnknown *)this + 16);
LABEL_10:
        if ( v2 )
        {
          wil::details::CloseHandle(v2, v7);
        }
        return;
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1693LL,
        (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncher.cpp",
        (const char *)(unsigned int)LastErrorFailHr);
    }
    StartWindowTelemetry::AutomaticStartInvokeRequested(v6);
    (*(void (__fastcall **)(volatile signed __int32 *, volatile signed __int32 **))(*(_QWORD *)this[49] + 176LL))(
      this[49],
      this + 17);
    XamlLauncher::ShowStartView((__int64)(this + 3), 0xFu, 0);
    SHRegSetBOOL(
      HKEY_CURRENT_USER,
      L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
      L"StartShownOnUpgrade",
      1);
    goto LABEL_10;
  }
}
