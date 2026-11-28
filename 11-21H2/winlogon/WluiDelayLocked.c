/*
 * XREFs of WluiDelayLocked @ 0x14009B224
 * Callers:
 *     ?WLGeneric_DelayLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14006D560 (-WLGeneric_DelayLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WluiiWaitForServer @ 0x1400129D0 (WluiiWaitForServer.c)
 */

__int64 __fastcall WluiDelayLocked(int a1, __int64 a2, void *a3)
{
  unsigned int v6; // ebx
  int v7; // esi
  HANDLE v8; // rdi
  HANDLE CurrentProcess; // rax
  __int64 v11; // [rsp+20h] [rbp-58h]
  HANDLE TargetHandle; // [rsp+98h] [rbp+20h] BYREF

  v6 = 21;
  TargetHandle = 0LL;
  EnterCriticalSection(&stru_1400CBC38);
  v7 = WluiiWaitForServer();
  LeaveCriticalSection(&stru_1400CBC38);
  if ( a3 )
  {
    v8 = hTargetProcessHandle;
    CurrentProcess = GetCurrentProcess();
    DuplicateHandle(CurrentProcess, a3, v8, &TargetHandle, 0, 0, 2u);
  }
  if ( v7 )
  {
    LODWORD(v11) = a1;
    return (unsigned int)NdrClientCall3(
                           (MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo,
                           0x17u,
                           0LL,
                           Binding,
                           v11,
                           a2,
                           TargetHandle,
                           0LL).Pointer;
  }
  return v6;
}
