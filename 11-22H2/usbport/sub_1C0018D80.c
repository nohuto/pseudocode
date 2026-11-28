/*
 * XREFs of sub_1C0018D80 @ 0x1C0018D80
 * Callers:
 *     CompletionFunction @ 0x1C0018830 (CompletionFunction.c)
 *     sub_1C00189F0 @ 0x1C00189F0 (sub_1C00189F0.c)
 * Callees:
 *     sub_1C00191EC @ 0x1C00191EC (sub_1C00191EC.c)
 *     sub_1C0040F70 @ 0x1C0040F70 (sub_1C0040F70.c)
 */

__int64 __fastcall sub_1C0018D80(PDEVICE_OBJECT DeviceObject, __int64 a2, int a3)
{
  unsigned int v3; // ebx
  __int64 Pool2; // rdi
  PIO_WORKITEM WorkItem; // rax

  v3 = 0;
  if ( !a3 && *(_DWORD *)(*((_QWORD *)DeviceObject + 8) + 6072LL) )
  {
    sub_1C0040F70(DeviceObject);
  }
  else
  {
    Pool2 = ExAllocatePool2(64LL, 88LL, 1885500277LL);
    if ( Pool2 )
    {
      WorkItem = IoAllocateWorkItem(DeviceObject);
      *(_QWORD *)Pool2 = WorkItem;
      if ( WorkItem )
      {
        *(_QWORD *)(Pool2 + 8) = DeviceObject;
        *(_QWORD *)(Pool2 + 16) = a2;
        *(_DWORD *)(Pool2 + 80) = a3;
        sub_1C00191EC((_DWORD)DeviceObject, Pool2 + 24, Pool2, 1467445104, 0);
        IoQueueWorkItem(*(PIO_WORKITEM *)Pool2, (PIO_WORKITEM_ROUTINE)WorkerRoutine, DelayedWorkQueue, (PVOID)Pool2);
      }
      else
      {
        v3 = -1073741670;
        ExFreePoolWithTag((PVOID)Pool2, 0x70627375u);
      }
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  return v3;
}
