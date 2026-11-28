/*
 * XREFs of WluiClearUIState @ 0x1400B0BA0
 * Callers:
 *     ?WLGeneric_Locked_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140085290 (-WLGeneric_Locked_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WluiiWaitForServer @ 0x14001FDE0 (WluiiWaitForServer.c)
 */

void WluiClearUIState()
{
  int v0; // ebx

  EnterCriticalSection(&stru_1400E3078);
  v0 = WluiiWaitForServer();
  LeaveCriticalSection(&stru_1400E3078);
  if ( v0 )
    NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 0xFu, 0LL, Binding);
}
