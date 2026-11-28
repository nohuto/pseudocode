/*
 * XREFs of WluiSecureDelayLocked @ 0x1400B26E4
 * Callers:
 *     ?WLGeneric_DelayLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400858B0 (-WLGeneric_DelayLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WluiiWaitForServer @ 0x14001FDF0 (WluiiWaitForServer.c)
 */

__int64 __fastcall WluiSecureDelayLocked(int a1, void *a2)
{
  unsigned int v4; // ebx
  int v5; // esi
  HANDLE v6; // rdi
  HANDLE CurrentProcess; // rax
  __int64 v9; // [rsp+20h] [rbp-48h]
  HANDLE TargetHandle; // [rsp+80h] [rbp+18h] BYREF

  v4 = 21;
  TargetHandle = 0LL;
  EnterCriticalSection(&stru_1400E4088);
  v5 = WluiiWaitForServer();
  LeaveCriticalSection(&stru_1400E4088);
  if ( a2 )
  {
    v6 = hTargetProcessHandle;
    CurrentProcess = GetCurrentProcess();
    DuplicateHandle(CurrentProcess, a2, v6, &TargetHandle, 0, 0, 2u);
  }
  if ( v5 )
  {
    LODWORD(v9) = a1;
    return (unsigned int)NdrClientCall3(
                           (MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo,
                           0x18u,
                           0LL,
                           Binding,
                           v9,
                           TargetHandle,
                           0LL).Pointer;
  }
  return v4;
}
