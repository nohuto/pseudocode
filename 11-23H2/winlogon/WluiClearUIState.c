/*
 * XREFs of WluiClearUIState @ 0x1400B1D50
 * Callers:
 *     ?WLGeneric_Locked_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140086390 (-WLGeneric_Locked_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WluiiWaitForServer @ 0x14001FDF0 (WluiiWaitForServer.c)
 */

void WluiClearUIState()
{
  int v0; // ebx

  EnterCriticalSection(&stru_1400E4088);
  v0 = WluiiWaitForServer();
  LeaveCriticalSection(&stru_1400E4088);
  if ( v0 )
    NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 0xFu, 0LL, Binding);
}
