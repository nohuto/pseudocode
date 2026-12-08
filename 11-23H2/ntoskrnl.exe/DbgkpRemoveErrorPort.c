/*
 * XREFs of DbgkpRemoveErrorPort
 * Callers:
 *     DbgkFlushErrorPort
 *     DbgkpSendErrorMessage
 * Callees:
 *     DbgkpDereferenceErrorPort
 *     ExAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeLeaveCriticalRegionThread
 *     KeResetEvent
 *     PdcCreateWatchdogAroundClientCall
 *     PsGetServerSiloGlobals
 */

int __fastcall DbgkpRemoveErrorPort(struct _KTHREAD *a1, ULONG_PTR a2, __int64 a3)
{
  _UNKNOWN **v3; // rax
  int v7; // r14d
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // rax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h] BYREF

  v3 = &retaddr;
  if ( !_interlockedbittestandset((volatile signed __int32 *)(a3 + 4), 0) )
  {
    --a1->KernelApcDisable;
    v7 = 0;
    ExAcquirePushLockExclusiveEx((PULONG_PTR)a2, 0);
    if ( *(_QWORD *)(a2 + 8) == a3 )
    {
      *(_QWORD *)(a2 + 16) = 0LL;
      *(_QWORD *)(a2 + 8) = 0LL;
      v7 = 1;
      v12 = PdcCreateWatchdogAroundClientCall(v9, v8, v10, v11);
      if ( (void *)a2 == (char *)PsGetServerSiloGlobals(v12) + 968 )
      {
        _interlockedbittestandreset((volatile signed __int32 *)(MmWriteableSharedUserData + 752), 0);
      }
    }
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)a2, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((_EX_RUNDOWN_REF *)a2);
    }
    KeAbPostRelease(a2);
    LODWORD(v3) = (unsigned int)KeLeaveCriticalRegionThread((__int64)a1);
    if ( v7 )
    {
      DbgkpDereferenceErrorPort((HANDLE *)a3);
      LODWORD(v3) = KeResetEvent(*(PRKEVENT *)(a2 + 24));
    }
  }
  return (int)v3;
}
