/*
 * XREFs of ?WLGeneric_DelayedSwitchDesktop_Enter@@YAXPEAU_StateMachineCallContext@@@Z
 * Callers:
 *     ?WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?IsBoundToConsole@CSession@@QEAAHXZ
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?StopAndDeleteGlobalTraceLoggingActivity@CGlobalStore@@QEAAJKW4WinLogonActivityStopReason@@W4WinLogonActivityType@@HHHKH@Z
 *     ?SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z
 *     ?WlAccessibilityOnDesktopSwitch@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z
 *     ?WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z
 *     IsLoadLocalFontsPresent
 *     IsWinLogonExtPresent
 *     WluiFinishOperation
 *     WluiNotifyIsReadyForDesktopSwitch
 *     WluiReleaseUI
 *     WPP_SF_
 *     WPP_SF_D
 *     WPP_SF_l
 *     WPP_SF_lll
 */

void __fastcall WLGeneric_DelayedSwitchDesktop_Enter(struct _StateMachineCallContext *a1)
{
  __int64 v1; // r14
  CUser *v3; // rcx
  HANDLE v4; // rdi
  int v5; // eax
  const EVENT_DESCRIPTOR *v6; // rcx
  RTL_SRWLOCK *v7; // rsi
  __int64 v8; // rbx
  int v9; // edi
  ULONG ActiveConsoleId; // eax
  int v11; // eax
  const EVENT_DESCRIPTOR *v12; // rcx
  RTL_SRWLOCK *v13; // rdi
  int v14; // ebx
  BOOL IsBoundToConsole; // eax
  int v16; // eax
  DWORD v17; // esi
  int v18; // r8d
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  int v20; // [rsp+70h] [rbp+8h] BYREF

  v1 = *((_QWORD *)a1 + 1);
  v3 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x111u, (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids);
    v3 = WPP_GLOBAL_Control;
  }
  if ( *(_DWORD *)(*(_QWORD *)(v1 + 16) + 144LL) == 2 )
  {
    if ( v3 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v3 + 7) & 0x1000) != 0 && *((_BYTE *)v3 + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)v3 + 2), 0x112u, (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids);
    }
    v12 = (const EVENT_DESCRIPTOR *)&WLDiagEvt_FirstLogonSuccessSwitchToUserDesktop_Stop;
    if ( !*(_DWORD *)(*(_QWORD *)(v1 + 32) + 512LL) )
    {
      v12 = &WLDiagEvt_NthLogonSuccessSwitchToUserDesktop_Stop;
    }
    WLEventWrite(v12);
    v13 = *(RTL_SRWLOCK **)v1;
    v14 = *(_DWORD *)(*(_QWORD *)(v1 + 32) + 512LL);
    IsBoundToConsole = CSession::IsBoundToConsole(*(CSession **)(v1 + 16));
    v16 = CGlobalStore::StopAndDeleteGlobalTraceLoggingActivity(
            v13,
            *(_DWORD *)(*(_QWORD *)(v1 + 16) + 88LL),
            0,
            *((_DWORD *)a1 + 16) == 31,
            !IsBoundToConsole,
            v14,
            1,
            0,
            1);
    if ( v16 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        6772LL,
        (__int64)"clientcore\\ds\\security\\umstartup\\winlogon\\core\\logon.cxx",
        (const char *)(unsigned int)v16);
    }
  }
  else
  {
    if ( IsWinLogonExtPresent() )
    {
      v4 = WluiNotifyIsReadyForDesktopSwitch();
      if ( v4 )
      {
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x113u,
            (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids);
        }
        RecordBlackboxInfo(L"ReadyForDesktopSwitchEvent", 1, (struct _WLSM_GLOBAL_CONTEXT *)v1);
        v17 = WaitForSingleObject(v4, 0x1388u);
        RecordBlackboxInfo(L"ReadyForDesktopSwitchEvent", 0, (struct _WLSM_GLOBAL_CONTEXT *)v1);
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_D(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x114u,
            (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids,
            v17);
        }
        CloseHandle(v4);
      }
    }
    if ( IsLoadLocalFontsPresent() )
    {
      if ( g_fLaunchedFirstLogonAnimation )
      {
        v18 = WluiFinishOperation(6, g_fShellStartupReached != 0 ? 120000 : 6000);
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_lll(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x115u,
            (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids,
            6,
            g_fShellStartupReached != 0 ? 120000 : 6000,
            v18);
        }
        WlAccessibilitySwitchDesktop(v1, 2u, 0, 0);
      }
      else
      {
        CSession::SwitchDesktop(*(_QWORD *)(v1 + 16), 2u, &v20, 0x3E8u, 0x37u);
        if ( v20 )
        {
          v5 = WlAccessibilityOnDesktopSwitch((struct _WLSM_GLOBAL_CONTEXT *)v1, 0);
          if ( v5 )
          {
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              WPP_SF_l(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x6Au,
                (__int64)&WPP_7e06573edc953be3877e713b1fe3d5c2_Traceguids,
                v5);
            }
          }
        }
      }
    }
    v6 = (const EVENT_DESCRIPTOR *)&WLDiagEvt_FirstLogonSuccessSwitchToUserDesktop_Stop;
    if ( !*(_DWORD *)(*(_QWORD *)(v1 + 32) + 512LL) )
    {
      v6 = &WLDiagEvt_NthLogonSuccessSwitchToUserDesktop_Stop;
    }
    WLEventWrite(v6);
    v7 = *(RTL_SRWLOCK **)v1;
    v8 = *(_QWORD *)(v1 + 16);
    v9 = *(_DWORD *)(*(_QWORD *)(v1 + 32) + 512LL);
    ActiveConsoleId = RtlGetActiveConsoleId();
    v11 = CGlobalStore::StopAndDeleteGlobalTraceLoggingActivity(
            v7,
            *(_DWORD *)(*(_QWORD *)(v1 + 16) + 88LL),
            0,
            0,
            ActiveConsoleId != *(_DWORD *)(v8 + 88),
            v9,
            0,
            0,
            1);
    if ( v11 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        6837LL,
        (__int64)"clientcore\\ds\\security\\umstartup\\winlogon\\core\\logon.cxx",
        (const char *)(unsigned int)v11);
    }
    if ( g_fLaunchedFirstLogonAnimation )
    {
      g_fLaunchedFirstLogonAnimation = 0;
    }
    else if ( IsWinLogonExtPresent() )
    {
      WluiFinishOperation(3, 1000);
    }
    if ( IsWinLogonExtPresent() )
    {
      WluiReleaseUI();
    }
  }
}
