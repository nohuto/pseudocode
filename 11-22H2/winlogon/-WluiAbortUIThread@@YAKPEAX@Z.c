/*
 * XREFs of ?WluiAbortUIThread@@YAKPEAX@Z @ 0x140004834
 * Callers:
 *     ?WLGeneric_SequentialUnlockPrompt_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140002E20 (-WLGeneric_SequentialUnlockPrompt_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Unlock_ReportSuccessResult_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x1400030A0 (-WLGeneric_Unlock_ReportSuccessResult_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_DisplayLegalNotice_Unlock_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140004630 (-WLGeneric_DisplayLegalNotice_Unlock_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_LockScreen_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140004690 (-WLGeneric_LockScreen_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_ChangeLogon_ReportResult_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14007D2B0 (-WLGeneric_ChangeLogon_ReportResult_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_ChangeUnlock_ReportResult_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14007D370 (-WLGeneric_ChangeUnlock_ReportResult_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Change_ReportResult_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14007D430 (-WLGeneric_Change_ReportResult_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Request_Change_Credz_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14007D690 (-WLGeneric_Request_Change_Credz_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Request_LogonChange_Credz_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14007D750 (-WLGeneric_Request_LogonChange_Credz_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Request_UnlockChange_Credz_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14007D810 (-WLGeneric_Request_UnlockChange_Credz_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_DelayLock_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x1400850C0 (-WLGeneric_DelayLock_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Unlock_LogonUser_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140086AE0 (-WLGeneric_Unlock_LogonUser_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Unlock_ReportFailedResult_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140086EF0 (-WLGeneric_Unlock_ReportFailedResult_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_CAD_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14008D6A0 (-WLGeneric_CAD_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_SequentialLogonPrompt_Unlock_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14008F6D0 (-WLGeneric_SequentialLogonPrompt_Unlock_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     IsWinLogonExtPresent @ 0x140043F7C (IsWinLogonExtPresent.c)
 */

unsigned int __fastcall WluiAbortUIThread(void *a1)
{
  if ( (unsigned __int8)IsWinLogonExtPresent() )
    return AbortBlockedThread(0LL, a1);
  else
    return 0;
}
