/*
 * XREFs of ?ToResetTimeout@@YAKXZ @ 0x14000A8E0
 * Callers:
 *     ?WLGeneric_Unlock_ReportSuccessResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140003100 (-WLGeneric_Unlock_ReportSuccessResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Request_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400033B0 (-WLGeneric_Request_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?ToUninitialize@@YAKXZ @ 0x140008794 (-ToUninitialize@@YAKXZ.c)
 *     ?Logon_ReportSuccessResult@@YAKPEAU_StateMachineCallContext@@H@Z @ 0x14000C0DC (-Logon_ReportSuccessResult@@YAKPEAU_StateMachineCallContext@@H@Z.c)
 *     ?WLGeneric_NotifyCreateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14000CDB0 (-WLGeneric_NotifyCreateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Start_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140011890 (-WLGeneric_Start_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Request_Logon_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140012AF0 (-WLGeneric_Request_Logon_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14001CF60 (-WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_FindDestinationSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140023ED0 (-WLGeneric_FindDestinationSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?DisplayLegalNotices@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140026614 (-DisplayLegalNotices@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?Change_ReportResult@@YAKPEAU_StateMachineCallContext@@H@Z @ 0x14007C550 (-Change_ReportResult@@YAKPEAU_StateMachineCallContext@@H@Z.c)
 *     ?Request_Change_Credz@@YAKPEAU_StateMachineCallContext@@H@Z @ 0x14007CFCC (-Request_Change_Credz@@YAKPEAU_StateMachineCallContext@@H@Z.c)
 *     ?WLGeneric_DelayLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400847B0 (-WLGeneric_DelayLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Unlock_ReportFailedResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140086B40 (-WLGeneric_Unlock_ReportFailedResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?HandleSessionBusyOptions@@YAJPEAU_WLSM_GLOBAL_CONTEXT@@PEAXKK@Z @ 0x14008A7B8 (-HandleSessionBusyOptions@@YAJPEAU_WLSM_GLOBAL_CONTEXT@@PEAXKK@Z.c)
 *     ?ReportLastLogon@@YAKPEAU_StateMachineCallContext@@H@Z @ 0x14008B5FC (-ReportLastLogon@@YAKPEAU_StateMachineCallContext@@H@Z.c)
 *     ?WLGeneric_Logon_ReportFailedResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14008EB30 (-WLGeneric_Logon_ReportFailedResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?HandleSecurePrompting@@YAKKU_CREDUI_CONTEXT@@UCREDUI_INFO_INTERNAL_CONTEXT@@KKPEAEKHKPEAPEAEPEAKPEAH44@Z @ 0x140093E74 (-HandleSecurePrompting@@YAKKU_CREDUI_CONTEXT@@UCREDUI_INFO_INTERNAL_CONTEXT@@KKPEAEKHKPEAPEAEPEA.c)
 *     ?WLGeneric_StartSecureLua_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140094C90 (-WLGeneric_StartSecureLua_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     TopCallback @ 0x1400983B0 (TopCallback.c)
 *     ?HandleSecurityOptions@@YAKPEAU_StateMachineCallContext@@I@Z @ 0x1400A06D8 (-HandleSecurityOptions@@YAKPEAU_StateMachineCallContext@@I@Z.c)
 *     ?HandleShutdownConfirmation@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@KKPEAG@Z @ 0x1400A0BB4 (-HandleShutdownConfirmation@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@KKPEAG@Z.c)
 *     ?ShouldLogoffOtherUsers@@YA_N_NPEAVCUser@@@Z @ 0x1400A2134 (-ShouldLogoffOtherUsers@@YA_N_NPEAVCUser@@@Z.c)
 * Callees:
 *     WPP_SF_ @ 0x14001B780 (WPP_SF_.c)
 *     WPP_SF_L @ 0x1400900DC (WPP_SF_L_ea_1400900DC.c)
 */

__int64 ToResetTimeout(void)
{
  DWORD v0; // ebx
  CUser *v1; // rcx
  DWORD LastError; // eax

  v0 = 0;
  RtlEnterCriticalSection(&stru_1400E3040);
  if ( !phNewTimer )
    goto LABEL_14;
  dword_1400DF9D0 = -1;
  xmmword_1400E2568 = 0LL;
  qword_1400E2578 = 0LL;
  if ( DeleteTimerQueueTimer(0LL, phNewTimer, 0LL) )
  {
    v1 = WPP_GLOBAL_Control;
LABEL_4:
    if ( v1 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v1 + 7) & 0x400) != 0 && *((_BYTE *)v1 + 25) >= 5u )
      WPP_SF_(*((_QWORD *)v1 + 2), 18LL, &WPP_812858bdd0eb3b1aff99a990e41b51f7_Traceguids);
    phNewTimer = 0LL;
    goto LABEL_14;
  }
  LastError = GetLastError();
  v0 = LastError;
  v1 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x400) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_L(*((_QWORD *)WPP_GLOBAL_Control + 2), 17LL, &WPP_812858bdd0eb3b1aff99a990e41b51f7_Traceguids, LastError);
    v1 = WPP_GLOBAL_Control;
  }
  if ( v0 == 997 )
    goto LABEL_4;
LABEL_14:
  RtlLeaveCriticalSection(&stru_1400E3040);
  return v0;
}
