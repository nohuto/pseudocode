/*
 * XREFs of InetReleaseWeakReferencePort @ 0x1C0016654
 * Callers:
 *     TcpCloseTcbWorkQueueRoutine @ 0x1C00164F0 (TcpCloseTcbWorkQueueRoutine.c)
 *     TcpPeriodicTimeoutHandler @ 0x1C003A1D0 (TcpPeriodicTimeoutHandler.c)
 *     TcpCleanupSynTcb @ 0x1C008E304 (TcpCleanupSynTcb.c)
 *     TcpCleanupTimeWaitTcb @ 0x1C014F350 (TcpCleanupTimeWaitTcb.c)
 * Callees:
 *     PtClientReleasePortRange @ 0x1C00E1C9A (PtClientReleasePortRange.c)
 */

void __fastcall InetReleaseWeakReferencePort(__int64 a1, __int16 a2)
{
  unsigned __int16 v2; // dx
  char v4; // bp
  int v5; // eax
  __int64 v6; // rsi
  unsigned __int16 v7; // cx
  __int64 v8; // rdi
  __int64 v9; // rbx
  __int64 v10; // r14
  __int64 v11; // rdx
  unsigned int v12; // ecx
  __int64 v13; // rax
  struct _IO_WORKITEM *WorkItem; // rbx
  _QWORD *Pool2; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF

  v2 = __ROR2__(a2, 8);
  v4 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v5 = *(_DWORD *)(a1 + 148);
  v6 = 0LL;
  v7 = __ROR2__(v5, 8);
  if ( !v7 || v2 < v7 || v2 > (unsigned __int16)(v7 + HIWORD(v5) - 1) )
  {
    v8 = 32LL * (unsigned __int8)v2;
    v9 = *(_QWORD *)(a1 + 8 * ((unsigned __int64)v2 >> 8) + 224);
    v10 = *(_QWORD *)(v9 + 24);
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v9, &LockHandle);
    while ( *(_DWORD *)(v9 + 8) )
      ;
    v11 = *(_QWORD *)(v9 + 24);
    v12 = *(_DWORD *)(v8 + v11) & 0x1F | (32 * ((*(_DWORD *)(v8 + v11) >> 5) - 1));
    *(_DWORD *)(v8 + v11) = v12;
    if ( v12 < 0x20 )
    {
      if ( PortTrackerEnabled )
      {
        v13 = *(_QWORD *)(v8 + v10 + 8);
        if ( v13 )
        {
          v4 = 1;
          *(_QWORD *)(v8 + v10 + 8) = 0LL;
          v6 = v13;
        }
      }
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v9 + 20), 0xFFFFFFFF) == 1 )
      {
        ExFreePoolWithTag(*(PVOID *)(v9 + 24), 0);
        *(_QWORD *)(v9 + 24) = 0LL;
      }
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( v4 )
    {
      if ( KeGetCurrentIrql() )
      {
        WorkItem = IoAllocateWorkItem(TcpngDeviceObject);
        if ( WorkItem )
        {
          Pool2 = (_QWORD *)ExAllocatePool2(64LL, 16LL, 1414557257LL);
          if ( Pool2 )
          {
            *Pool2 = v6;
            Pool2[1] = WorkItem;
            IoQueueWorkItem(WorkItem, InetFreePortTrackerPortWorkItem, DelayedWorkQueue, Pool2);
          }
          else
          {
            IoFreeWorkItem(WorkItem);
          }
        }
      }
      else
      {
        PtClientReleasePortRange(v6);
      }
    }
  }
}
