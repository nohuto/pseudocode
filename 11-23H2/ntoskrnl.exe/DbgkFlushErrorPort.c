/*
 * XREFs of DbgkFlushErrorPort
 * Callers:
 *     PspExitProcess
 * Callees:
 *     DbgkpDereferenceErrorPort
 *     DbgkpRemoveErrorPort
 *     ExAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeLeaveCriticalRegionThread
 *     PsGetProcessServerSilo
 *     PsGetServerSiloGlobals
 */

void __fastcall DbgkFlushErrorPort(__int64 a1)
{
  __int64 ProcessServerSilo; // rax
  char *ServerSiloGlobals; // rax
  signed __int64 *v4; // rbx
  struct _KTHREAD *CurrentThread; // rsi
  volatile signed __int32 *v6; // rdi

  ProcessServerSilo = PsGetProcessServerSilo(a1);
  ServerSiloGlobals = (char *)PsGetServerSiloGlobals(ProcessServerSilo);
  v4 = (signed __int64 *)(ServerSiloGlobals + 968);
  if ( a1 == *((_QWORD *)ServerSiloGlobals + 123) )
  {
    CurrentThread = KeGetCurrentThread();
    v6 = 0LL;
    --CurrentThread->KernelApcDisable;
    ExAcquirePushLockSharedEx((PULONG_PTR)ServerSiloGlobals + 121, 0);
    if ( a1 == v4[2] )
    {
      v6 = (volatile signed __int32 *)v4[1];
      _InterlockedIncrement(v6);
    }
    if ( _InterlockedCompareExchange64(v4, 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared(v4);
    }
    KeAbPostRelease((ULONG_PTR)v4);
    KeLeaveCriticalRegionThread((__int64)CurrentThread);
    if ( v6 )
    {
      DbgkpRemoveErrorPort((__int64)CurrentThread, (ULONG_PTR)v4, (__int64)v6);
      DbgkpDereferenceErrorPort((HANDLE *)v6);
    }
  }
}
