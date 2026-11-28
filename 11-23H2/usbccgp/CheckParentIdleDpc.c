/*
 * XREFs of CheckParentIdleDpc @ 0x1C0007000
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C0006A50 (WPP_RECORDER_SF_.c)
 */

void __fastcall CheckParentIdleDpc(
        struct _KDPC *Dpc,
        char *DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  int v5; // edx
  int v6; // edx
  __int64 Pool2; // rax
  __int64 v8; // rdi
  PVOID *v9; // rdx
  _QWORD *v10; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-38h] BYREF

  if ( !*((_DWORD *)DeferredContext + 246) )
  {
    KeClearEvent((PRKEVENT)DeferredContext + 32);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
    {
      LOBYTE(v5) = 5;
      WPP_RECORDER_SF_(
        *((_QWORD *)DeferredContext + 172),
        v5,
        7,
        11,
        (__int64)&WPP_3bae7ad1b7df3826f4765c6922f61a0f_Traceguids);
    }
    memset(&LockHandle, 0, sizeof(LockHandle));
    if ( IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(DeferredContext + 200), CheckParentIdleWorker, File, 1u, 0x20u) < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v6) = 2;
        WPP_RECORDER_SF_(
          *((_QWORD *)DeferredContext + 172),
          v6,
          8,
          12,
          (__int64)&WPP_3bae7ad1b7df3826f4765c6922f61a0f_Traceguids);
      }
      KeSetEvent((PRKEVENT)DeferredContext + 32, 0, 0);
    }
    else
    {
      Pool2 = ExAllocatePool2(64LL, 40LL, 1130525525LL);
      v8 = Pool2;
      if ( Pool2 )
      {
        *(_DWORD *)Pool2 = 1801678668;
        *(_DWORD *)(Pool2 + 24) = 1802661719;
        *(_QWORD *)(Pool2 + 32) = CheckParentIdleWorker;
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)DeferredContext + 31, &LockHandle);
        v9 = (PVOID *)*((_QWORD *)DeferredContext + 30);
        v10 = (_QWORD *)(v8 + 8);
        if ( *v9 != DeferredContext + 232 )
          __fastfail(3u);
        *v10 = DeferredContext + 232;
        *(_QWORD *)(v8 + 16) = v9;
        *v9 = v10;
        *((_QWORD *)DeferredContext + 30) = v10;
        KeReleaseInStackQueuedSpinLock(&LockHandle);
      }
      _InterlockedExchange((volatile __int32 *)DeferredContext + 246, 1);
      IoQueueWorkItem(
        *((PIO_WORKITEM *)DeferredContext + 81),
        (PIO_WORKITEM_ROUTINE)CheckParentIdleWorker,
        CriticalWorkQueue,
        DeferredContext);
    }
  }
}
