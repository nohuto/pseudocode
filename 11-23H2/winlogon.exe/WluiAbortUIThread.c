/*
 * XREFs of ?WluiAbortUIThread@@YAKPEAX@Z
 * Callers:
 *     ?WLGeneric_CAD_Exit@@YAXPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_Change_ReportResult_Exit@@YAXPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_ChangeLogon_ReportResult_Exit@@YAXPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_ChangeUnlock_ReportResult_Exit@@YAXPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_DelayLock_Exit@@YAXPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_DisplayLegalNotice_Unlock_Exit@@YAXPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_LockScreen_Exit@@YAXPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_Request_Change_Credz_Exit@@YAXPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_Request_LogonChange_Credz_Exit@@YAXPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_Request_UnlockChange_Credz_Exit@@YAXPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_SequentialLogonPrompt_Unlock_Exit@@YAXPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_SequentialUnlockPrompt_Exit@@YAXPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_Unlock_LogonUser_Exit@@YAXPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_Unlock_ReportFailedResult_Exit@@YAXPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_Unlock_ReportSuccessResult_Exit@@YAXPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ?AbortBlockedThread@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAX@Z
 *     IsWinLogonExtPresent
 */

DWORD __fastcall WluiAbortUIThread(void *a1)
{
  if ( IsWinLogonExtPresent() )
  {
    return AbortBlockedThread(0LL, a1);
  }
  else
  {
    return 0;
  }
}
