/*
 * XREFs of UnlockReturn @ 0x14008434C
 * Callers:
 *     ?WLGeneric_Locked_Return_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x1400859A0 (-WLGeneric_Locked_Return_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Request_Unlock_Credz_Return_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140085E10 (-WLGeneric_Request_Unlock_Credz_Return_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x14000C470 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?StopAndDeleteGlobalTraceLoggingActivity@CGlobalStore@@QEAAJKW4WinLogonActivityStopReason@@W4WinLogonActivityType@@HHHKH@Z @ 0x140025F80 (-StopAndDeleteGlobalTraceLoggingActivity@CGlobalStore@@QEAAJKW4WinLogonActivityStopReason@@W4Win.c)
 *     ?IsBoundToConsole@CSession@@QEAAHXZ @ 0x14002E344 (-IsBoundToConsole@CSession@@QEAAHXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x140032E6C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CleanupUnlock@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14009EC6C (-CleanupUnlock@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 */

void __fastcall UnlockReturn(__int64 a1)
{
  RTL_SRWLOCK *v2; // rdi
  BOOL IsBoundToConsole; // eax
  int v4; // eax
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  CleanupUnlock((struct _WLSM_GLOBAL_CONTEXT *)a1);
  WlStateMachineSetSignal(0LL, 0LL);
  v2 = *(RTL_SRWLOCK **)a1;
  IsBoundToConsole = CSession::IsBoundToConsole(*(CSession **)(a1 + 16));
  v4 = CGlobalStore::StopAndDeleteGlobalTraceLoggingActivity(
         v2,
         *(_DWORD *)(*(_QWORD *)(a1 + 16) + 88LL),
         4,
         1,
         !IsBoundToConsole,
         0,
         0,
         0,
         0);
  if ( v4 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1FA,
      (int)"clientcore\\ds\\security\\umstartup\\winlogon\\core\\lock.cxx",
      (const char *)(unsigned int)v4);
}
