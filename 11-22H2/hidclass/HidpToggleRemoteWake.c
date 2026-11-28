/*
 * XREFs of HidpToggleRemoteWake @ 0x1C00178D0
 * Callers:
 *     HidpRemoteWakeComplete @ 0x1C0017620 (HidpRemoteWakeComplete.c)
 *     HidpSetWmiDataBlock @ 0x1C0039230 (HidpSetWmiDataBlock.c)
 *     HidpSetWmiDataItem @ 0x1C00392F0 (HidpSetWmiDataItem.c)
 * Callees:
 *     HidpToggleRemoteWakeWorker @ 0x1C0017A20 (HidpToggleRemoteWakeWorker.c)
 */

NTSTATUS __fastcall HidpToggleRemoteWake(__int64 a1, char a2)
{
  struct _IO_REMOVE_LOCK *v2; // rsi
  NTSTATUS result; // eax
  __int64 Pool2; // rbx
  PIO_WORKITEM WorkItem; // rax

  v2 = (struct _IO_REMOVE_LOCK *)(a1 + 16);
  result = IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(a1 + 16), (PVOID)0x54575752, File, 1u, 0x20u);
  if ( result >= 0 )
  {
    Pool2 = ExAllocatePool2(64LL, 32LL, 1130654024LL);
    if ( Pool2 )
    {
      WorkItem = IoAllocateWorkItem(*(PDEVICE_OBJECT *)(a1 + 48));
      *(_QWORD *)(Pool2 + 16) = WorkItem;
      if ( WorkItem )
      {
        *(_QWORD *)(Pool2 + 8) = a1;
        *(_BYTE *)(Pool2 + 24) = a2;
        if ( KeGetCurrentIrql() )
          IoQueueWorkItem(*(PIO_WORKITEM *)(Pool2 + 16), HidpToggleRemoteWakeWorker, DelayedWorkQueue, (PVOID)Pool2);
        else
          HidpToggleRemoteWakeWorker(*(PDEVICE_OBJECT *)(a1 + 48), (PVOID)Pool2);
      }
      else
      {
        IoReleaseRemoveLockEx(v2, (PVOID)0x54575752, 0x20u);
        ExFreePoolWithTag((PVOID)Pool2, 0);
      }
    }
    else
    {
      IoReleaseRemoveLockEx(v2, (PVOID)0x54575752, 0x20u);
    }
    return 0;
  }
  return result;
}
