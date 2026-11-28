/*
 * XREFs of WfpAleEndpointDeactivationHandler @ 0x1C00694A0
 * Callers:
 *     TcpCreateTimeWaitTcb @ 0x1C00666D8 (TcpCreateTimeWaitTcb.c)
 *     RawCloseEndpoint @ 0x1C00A9988 (RawCloseEndpoint.c)
 *     TcpCloseListener @ 0x1C00AC08C (TcpCloseListener.c)
 *     TcpRemoveTcb @ 0x1C0137904 (TcpRemoveTcb.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C0060B6C (WfpPoolAllocNonPaged.c)
 *     WfpPoolFree @ 0x1C006431C (WfpPoolFree.c)
 *     WfpAleDisableWaitRef @ 0x1C006AA44 (WfpAleDisableWaitRef.c)
 *     AleNotifyEndpointDeactivate @ 0x1C0076034 (AleNotifyEndpointDeactivate.c)
 *     WfpStringCchCopyA @ 0x1C016EAEC (WfpStringCchCopyA.c)
 */

void __fastcall WfpAleEndpointDeactivationHandler(__int64 a1, int a2, __int64 a3)
{
  int v4; // eax
  __int64 v5; // rdi
  bool v6; // zf
  void *v7; // rdi
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF
  void *v9; // [rsp+60h] [rbp+18h] BYREF

  v4 = *(_DWORD *)(a3 + 48);
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( (v4 & 4) != 0 )
    _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(a3 + 352) + 24LL) + 36LL));
  if ( (unsigned int)(a2 - 3) > 2 || (unsigned int)AleNotifyEndpointDeactivate((PKSPIN_LOCK)a3) != 259 )
  {
    v5 = 0LL;
    v9 = 0LL;
    if ( gAleDebugEnabled )
    {
      v5 = WfpPoolAllocNonPaged(34LL, 0x4C656C41u, (__int64 *)&v9);
      if ( !v5 )
        WfpStringCchCopyA("WfpAleEndpointDeactivationHandler", 34LL, v9);
    }
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a3, &LockHandle);
    while ( *(_DWORD *)(a3 + 8) )
      ;
    v6 = gAleDebugEnabled == 1;
    *(_QWORD *)(a3 + 16) = KeGetCurrentThread();
    if ( v6 && !v5 )
      *(_QWORD *)(a3 + 24) = v9;
    WfpAleDisableWaitRef(a3 + 128);
    *(_QWORD *)(a3 + 16) = 0LL;
    v7 = 0LL;
    v9 = 0LL;
    if ( gAleDebugEnabled == 1 )
    {
      v7 = *(void **)(a3 + 24);
      *(_QWORD *)(a3 + 24) = 0LL;
      v9 = v7;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( gAleDebugEnabled == 1 )
    {
      if ( v7 )
        WfpPoolFree(&v9);
    }
  }
}
