/*
 * XREFs of WluiReleaseContext @ 0x140012D18
 * Callers:
 *     ?WLGeneric_Locked_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140003620 (-WLGeneric_Locked_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Unlock_ReportSuccessResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400036A0 (-WLGeneric_Unlock_ReportSuccessResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140022440 (-WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?Logon_ReportSuccessResult@@YAKPEAU_StateMachineCallContext@@H@Z @ 0x140032940 (-Logon_ReportSuccessResult@@YAKPEAU_StateMachineCallContext@@H@Z.c)
 *     ?Change_ReportResult@@YAKPEAU_StateMachineCallContext@@H@Z @ 0x1400657EC (-Change_ReportResult@@YAKPEAU_StateMachineCallContext@@H@Z.c)
 *     ?Request_Change_Credz@@YAKPEAU_StateMachineCallContext@@H@Z @ 0x140066250 (-Request_Change_Credz@@YAKPEAU_StateMachineCallContext@@H@Z.c)
 *     ?WLGeneric_PostChangeActions_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140066820 (-WLGeneric_PostChangeActions_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?CleanupUnlock@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140088680 (-CleanupUnlock@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 * Callees:
 *     WluiiWaitForServer @ 0x1400129D0 (WluiiWaitForServer.c)
 */

void WluiReleaseContext()
{
  int v0; // ebx

  EnterCriticalSection(&stru_1400CBC38);
  v0 = WluiiWaitForServer();
  LeaveCriticalSection(&stru_1400CBC38);
  if ( v0 )
    NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 0xEu, 0LL, Binding);
}
