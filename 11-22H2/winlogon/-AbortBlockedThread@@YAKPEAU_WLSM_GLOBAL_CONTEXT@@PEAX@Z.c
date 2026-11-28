/*
 * XREFs of ?AbortBlockedThread@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAX@Z @ 0x1400204B0
 * Callers:
 *     ?WLGeneric_Request_Unlock_Credz_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140003350 (-WLGeneric_Request_Unlock_Credz_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WluiAbortUIThread@@YAKPEAX@Z @ 0x140004834 (-WluiAbortUIThread@@YAKPEAX@Z.c)
 *     ?WLGeneric_Request_Logon_Credz_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140011560 (-WLGeneric_Request_Logon_Credz_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_DisplayLegalNotice_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140011610 (-WLGeneric_DisplayLegalNotice_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Welcome_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140011740 (-WLGeneric_Welcome_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_NotifyCreateSession_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x1400117B0 (-WLGeneric_NotifyCreateSession_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Start_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140011820 (-WLGeneric_Start_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_NotifyLogon_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x1400230F0 (-WLGeneric_NotifyLogon_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_FindDestinationSession_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140023160 (-WLGeneric_FindDestinationSession_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_SequentialLogonPrompt_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x1400231D0 (-WLGeneric_SequentialLogonPrompt_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Logon_ReportSuccessResult_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140023460 (-WLGeneric_Logon_ReportSuccessResult_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Request_Web_Unlock_Credz_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140086170 (-WLGeneric_Request_Web_Unlock_Credz_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Unlock_ReportLastLogon_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140086FB0 (-WLGeneric_Unlock_ReportLastLogon_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Logon_ReportFailedResult_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14008EEE0 (-WLGeneric_Logon_ReportFailedResult_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Logon_ReportLastLogon_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14008EFA0 (-WLGeneric_Logon_ReportLastLogon_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Logon_ReportLastLogon_Unlock_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14008F060 (-WLGeneric_Logon_ReportLastLogon_Unlock_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Logon_ReportSuccessResult_Unlock_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14008F120 (-WLGeneric_Logon_ReportSuccessResult_Unlock_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_SecureCredUI_Operation_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140094A70 (-WLGeneric_SecureCredUI_Operation_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WluiAbort @ 0x1400202B0 (WluiAbort.c)
 *     WPP_SF_q @ 0x140020620 (WPP_SF_q.c)
 *     IsWinLogonExtPresent @ 0x140043F7C (IsWinLogonExtPresent.c)
 */

DWORD __fastcall AbortBlockedThread(struct _WLSM_GLOBAL_CONTEXT *a1, void *a2)
{
  DWORD result; // eax
  __int64 v5; // rdx
  CUser *v6; // rcx

  result = WaitForSingleObject(a2, 0);
  if ( result == 258 )
  {
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 2), 79LL, &WPP_63c1c2e21d2630237ee7190a7a76c431_Traceguids, a2);
    }
    do
    {
      if ( !a1 || *(_DWORD *)(*((_QWORD *)a1 + 2) + 148LL) != 1 && (unsigned __int8)IsWinLogonExtPresent(v6, v5) )
        WluiAbort();
      result = WaitForSingleObject(a2, 0x1F4u);
    }
    while ( result == 258 );
  }
  return result;
}
