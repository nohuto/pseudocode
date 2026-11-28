/*
 * XREFs of HidpFdoSendIdleIrp @ 0x1C000F694
 * Callers:
 *     HIDSM_WaitingForIdleCallback @ 0x1C000F670 (HIDSM_WaitingForIdleCallback.c)
 * Callees:
 *     HIDSM_AddEvent @ 0x1C000B3E0 (HIDSM_AddEvent.c)
 *     WPP_RECORDER_SF_q @ 0x1C000C850 (WPP_RECORDER_SF_q.c)
 */

void __fastcall HidpFdoSendIdleIrp(__int64 a1)
{
  int v2; // edx
  struct _IO_WORKITEM *WorkItem; // rdi

  WorkItem = IoAllocateWorkItem(*(PDEVICE_OBJECT *)a1);
  if ( WorkItem )
  {
    IoReuseIrp(*(PIRP *)(a1 + 432), -1073741637);
    IoQueueWorkItem(WorkItem, (PIO_WORKITEM_ROUTINE)HidpFdoSendIdleIrpWorker, DelayedWorkQueue, WorkItem);
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v2) = 2;
      WPP_RECORDER_SF_q(
        *(_QWORD *)(a1 + 672),
        v2,
        9,
        14,
        (__int64)&WPP_d4784616578b32a4c485cebac23f322c_Traceguids,
        *(_QWORD *)a1);
    }
    HIDSM_AddEvent((char *)(a1 + 704), 2014);
  }
}
