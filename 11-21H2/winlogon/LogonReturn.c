/*
 * XREFs of LogonReturn @ 0x14008715C
 * Callers:
 *     ?WLGeneric_Request_Logon_Credz_Return_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140087650 (-WLGeneric_Request_Logon_Credz_Return_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Welcome_Return_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x1400876B0 (-WLGeneric_Welcome_Return_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?StopAndDeleteGlobalTraceLoggingActivity@CGlobalStore@@QEAAJKW4WinLogonActivityStopReason@@W4WinLogonActivityType@@HHHKH@Z @ 0x1400078E0 (-StopAndDeleteGlobalTraceLoggingActivity@CGlobalStore@@QEAAJKW4WinLogonActivityStopReason@@W4Win.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x140008C94 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?IsBoundToConsole@CSession@@QEAAHXZ @ 0x14000A904 (-IsBoundToConsole@CSession@@QEAAHXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x140031FFC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CleanupLogon@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x1400885D0 (-CleanupLogon@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 */

void __fastcall LogonReturn(struct _WLSM_GLOBAL_CONTEXT *a1)
{
  unsigned int v2; // ecx
  RTL_SRWLOCK *v3; // rbx
  BOOL IsBoundToConsole; // eax
  int v5; // eax
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  if ( CSession::IsBoundToConsole(*((CSession **)a1 + 2)) )
  {
    CleanupLogon(a1);
    v2 = 0;
  }
  else
  {
    v2 = 1;
  }
  WlStateMachineSetSignal(v2, 0LL);
  v3 = *(RTL_SRWLOCK **)a1;
  IsBoundToConsole = CSession::IsBoundToConsole(*((CSession **)a1 + 2));
  v5 = CGlobalStore::StopAndDeleteGlobalTraceLoggingActivity(
         v3,
         *(_DWORD *)(*((_QWORD *)a1 + 2) + 88LL),
         4,
         0,
         !IsBoundToConsole,
         0,
         0,
         0,
         0);
  if ( v5 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x3F4,
      (int)"clientcore\\ds\\security\\umstartup\\winlogon\\core\\welcome.cxx",
      (const char *)(unsigned int)v5);
}
