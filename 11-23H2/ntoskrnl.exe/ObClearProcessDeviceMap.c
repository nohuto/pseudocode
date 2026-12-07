/*
 * XREFs of ObClearProcessDeviceMap
 * Callers:
 *     PspAssignPrimaryToken
 *     PspProcessDelete
 * Callees:
 *     ExAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KiCheckForKernelApcDelivery
 *     ObDereferenceDeviceMap
 *     PsGetProcessServerSilo
 *     PsGetServerSiloGlobals
 */

void __fastcall ObClearProcessDeviceMap(__int64 a1)
{
  __int64 ProcessServerSilo; // rax
  char *ServerSiloGlobals; // rax
  struct _KTHREAD *CurrentThread; // rdx
  volatile signed __int64 *v5; // rdi
  __int64 v6; // rbx
  char v7; // bp
  struct _KTHREAD *v8; // rax
  bool v9; // zf

  if ( *(_QWORD *)(a1 + 1416) )
  {
    ProcessServerSilo = PsGetProcessServerSilo(a1);
    ServerSiloGlobals = (char *)PsGetServerSiloGlobals(ProcessServerSilo);
    CurrentThread = KeGetCurrentThread();
    v5 = (volatile signed __int64 *)(ServerSiloGlobals + 120);
    --CurrentThread->SpecialApcDisable;
    ExAcquirePushLockExclusiveEx((PULONG_PTR)ServerSiloGlobals + 15, 0);
    v6 = _InterlockedExchange64((volatile __int64 *)(a1 + 1416), 0LL);
    v7 = _InterlockedExchangeAdd64(v5, 0xFFFFFFFFFFFFFFFFuLL);
    if ( (v7 & 2) != 0 && (v7 & 4) == 0 )
    {
      ExfTryToWakePushLock(v5);
    }
    KeAbPostRelease((ULONG_PTR)v5);
    v8 = KeGetCurrentThread();
    v9 = v8->SpecialApcDisable++ == -1;
    if ( v9 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)v8->ApcState.ApcListHead[0].Flink != &v8->152 )
    {
      KiCheckForKernelApcDelivery();
    }
    if ( v6 )
    {
      ObDereferenceDeviceMap((volatile signed __int64 *)(v6 & 0xFFFFFFFFFFFFFFF0uLL), (v6 & 0xF) + 1);
    }
  }
}
