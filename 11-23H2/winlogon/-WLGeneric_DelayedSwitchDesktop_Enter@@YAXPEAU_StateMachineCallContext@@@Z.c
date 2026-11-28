/*
 * XREFs of ?WLGeneric_DelayedSwitchDesktop_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140022E20
 * Callers:
 *     ?WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14001ED00 (-WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z @ 0x140004008 (-WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x14000FC40 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140011100 (-RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?WlAccessibilityOnDesktopSwitch@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x140015DE8 (-WlAccessibilityOnDesktopSwitch@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     WPP_SF_l @ 0x14001604C (WPP_SF_l.c)
 *     WPP_SF_ @ 0x14001B790 (WPP_SF_.c)
 *     WluiNotifyIsReadyForDesktopSwitch @ 0x140022BAC (WluiNotifyIsReadyForDesktopSwitch.c)
 *     WluiFinishOperation @ 0x140022C6C (WluiFinishOperation.c)
 *     ?StopAndDeleteGlobalTraceLoggingActivity@CGlobalStore@@QEAAJKW4WinLogonActivityStopReason@@W4WinLogonActivityType@@HHHKH@Z @ 0x140025F90 (-StopAndDeleteGlobalTraceLoggingActivity@CGlobalStore@@QEAAJKW4WinLogonActivityStopReason@@W4Win.c)
 *     WPP_SF_D @ 0x14002E280 (WPP_SF_D.c)
 *     ?IsBoundToConsole@CSession@@QEAAHXZ @ 0x14002E354 (-IsBoundToConsole@CSession@@QEAAHXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x140032E7C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     WluiReleaseUI @ 0x1400364A8 (WluiReleaseUI.c)
 *     ?SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z @ 0x14003D5C0 (-SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z.c)
 *     IsWinLogonExtPresent @ 0x14004410C (IsWinLogonExtPresent.c)
 *     IsLoadLocalFontsPresent @ 0x140044B58 (IsLoadLocalFontsPresent.c)
 *     WPP_SF_lll @ 0x1400887E4 (WPP_SF_lll.c)
 */

void __fastcall WLGeneric_DelayedSwitchDesktop_Enter(struct _StateMachineCallContext *a1, __int64 a2)
{
  __int64 v2; // r14
  CUser *v4; // rcx
  HANDLE v5; // rdi
  const EVENT_DESCRIPTOR *v6; // rcx
  __int64 v7; // rsi
  __int64 v8; // rbx
  int v9; // eax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rcx
  const EVENT_DESCRIPTOR *v13; // rcx
  __int64 v14; // rdi
  int v15; // eax
  DWORD v16; // esi
  BOOL v17; // [rsp+20h] [rbp-48h]
  BOOL v18; // [rsp+20h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  int v20; // [rsp+70h] [rbp+8h] BYREF

  v2 = *((_QWORD *)a1 + 1);
  v4 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 273LL, (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids);
    v4 = WPP_GLOBAL_Control;
  }
  if ( *(_DWORD *)(*(_QWORD *)(v2 + 16) + 144LL) == 2 )
  {
    if ( v4 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v4 + 7) & 0x1000) != 0 && *((_BYTE *)v4 + 25) >= 4u )
      WPP_SF_(*((_QWORD *)v4 + 2), 274LL, (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids);
    v13 = (const EVENT_DESCRIPTOR *)&WLDiagEvt_FirstLogonSuccessSwitchToUserDesktop_Stop;
    if ( !*(_DWORD *)(*(_QWORD *)(v2 + 32) + 512LL) )
      v13 = &WLDiagEvt_NthLogonSuccessSwitchToUserDesktop_Stop;
    WLEventWrite(v13);
    v14 = *(_QWORD *)v2;
    v18 = CSession::IsBoundToConsole(*(CSession **)(v2 + 16)) == 0;
    v15 = CGlobalStore::StopAndDeleteGlobalTraceLoggingActivity(
            v14,
            *(unsigned int *)(*(_QWORD *)(v2 + 16) + 88LL),
            0LL,
            *((_DWORD *)a1 + 16) == 31);
    if ( v15 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x1A74,
        (unsigned int)"clientcore\\ds\\security\\umstartup\\winlogon\\core\\logon.cxx",
        (const char *)(unsigned int)v15,
        v18);
  }
  else
  {
    if ( (unsigned __int8)IsWinLogonExtPresent(v4, a2) )
    {
      v5 = WluiNotifyIsReadyForDesktopSwitch();
      if ( v5 )
      {
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 275LL, (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids);
        }
        RecordBlackboxInfo(L"ReadyForDesktopSwitchEvent", 1, (struct _WLSM_GLOBAL_CONTEXT *)v2);
        v16 = WaitForSingleObject(v5, 0x1388u);
        RecordBlackboxInfo(L"ReadyForDesktopSwitchEvent", 0, (struct _WLSM_GLOBAL_CONTEXT *)v2);
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 276LL, &WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids, v16);
        }
        CloseHandle(v5);
      }
    }
    if ( (unsigned __int8)IsLoadLocalFontsPresent() )
    {
      if ( g_fLaunchedFirstLogonAnimation )
      {
        WluiFinishOperation(6, g_fShellStartupReached != 0 ? 120000 : 6000);
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_lll(*((_QWORD *)WPP_GLOBAL_Control + 2), 277LL, &WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids);
        }
        WlAccessibilitySwitchDesktop(v2, 2LL, 0, 0);
      }
      else
      {
        CSession::SwitchDesktop(*(_QWORD *)(v2 + 16), 2LL, &v20, 1000LL, 55);
        if ( v20
          && (unsigned int)WlAccessibilityOnDesktopSwitch((struct _WLSM_GLOBAL_CONTEXT *)v2, 0)
          && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_l(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            106LL,
            (__int64)&WPP_7e06573edc953be3877e713b1fe3d5c2_Traceguids);
        }
      }
    }
    v6 = (const EVENT_DESCRIPTOR *)&WLDiagEvt_FirstLogonSuccessSwitchToUserDesktop_Stop;
    if ( !*(_DWORD *)(*(_QWORD *)(v2 + 32) + 512LL) )
      v6 = &WLDiagEvt_NthLogonSuccessSwitchToUserDesktop_Stop;
    WLEventWrite(v6);
    v7 = *(_QWORD *)v2;
    v8 = *(_QWORD *)(v2 + 16);
    v17 = RtlGetActiveConsoleId() != *(_DWORD *)(v8 + 88);
    v9 = CGlobalStore::StopAndDeleteGlobalTraceLoggingActivity(
           v7,
           *(unsigned int *)(*(_QWORD *)(v2 + 16) + 88LL),
           0LL,
           0LL);
    if ( v9 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x1AB5,
        (unsigned int)"clientcore\\ds\\security\\umstartup\\winlogon\\core\\logon.cxx",
        (const char *)(unsigned int)v9,
        v17);
    if ( g_fLaunchedFirstLogonAnimation )
    {
      g_fLaunchedFirstLogonAnimation = 0;
    }
    else if ( (unsigned __int8)IsWinLogonExtPresent(v11, v10) )
    {
      WluiFinishOperation(3, 1000);
    }
    if ( (unsigned __int8)IsWinLogonExtPresent(v11, v10) )
      WluiReleaseUI(v12);
  }
}
