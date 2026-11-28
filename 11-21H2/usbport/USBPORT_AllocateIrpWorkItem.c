/*
 * XREFs of USBPORT_AllocateIrpWorkItem @ 0x1C0041290
 * Callers:
 *     USBPORT_DeferIrpProcessing @ 0x1C0041340 (USBPORT_DeferIrpProcessing.c)
 *     USBPORT_InitializeEmergencyWorkerThread @ 0x1C00414C8 (USBPORT_InitializeEmergencyWorkerThread.c)
 * Callees:
 *     USBPORT_AllocateWorkItem @ 0x1C0018570 (USBPORT_AllocateWorkItem.c)
 */

_BYTE *USBPORT_AllocateIrpWorkItem()
{
  __int64 Pool2; // rax
  _BYTE *v1; // rbx
  struct _IO_WORKITEM *WorkItem; // rax
  struct _IO_WORKITEM *v3; // rdi

  Pool2 = ExAllocatePool2(64LL, 32LL, 1885500277LL);
  v1 = 0LL;
  if ( Pool2 )
    v1 = (_BYTE *)Pool2;
  WorkItem = USBPORT_AllocateWorkItem(0LL, 1);
  v3 = WorkItem;
  if ( v1 )
  {
    if ( WorkItem )
    {
      *(_QWORD *)v1 = WorkItem;
      v1[24] = 0;
    }
    else
    {
      ExFreePoolWithTag(v1, 0x70627375u);
      return 0LL;
    }
  }
  else if ( WorkItem )
  {
    IoUninitializeWorkItem(WorkItem);
    ExFreePoolWithTag(v3, 0x70627375u);
  }
  return v1;
}
