/*
 * XREFs of WluiSecureDisplayLocked @ 0x14009BC44
 * Callers:
 *     ?WLGeneric_LockScreen_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140004E70 (-WLGeneric_LockScreen_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WluiiWaitForServer @ 0x1400129D0 (WluiiWaitForServer.c)
 */

__int64 __fastcall WluiSecureDisplayLocked(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5)
{
  unsigned int v8; // ebx
  int v9; // edi

  v8 = 21;
  EnterCriticalSection(&stru_1400CBC38);
  v9 = WluiiWaitForServer();
  LeaveCriticalSection(&stru_1400CBC38);
  if ( v9 )
    return (unsigned int)NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 1u, 0LL, Binding, a1, a2, a3, 0LL, a5).Pointer;
  return v8;
}
