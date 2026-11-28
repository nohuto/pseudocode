/*
 * XREFs of HidpToggleSelSusp @ 0x1C0017C2C
 * Callers:
 *     HidpSetWmiDataBlock @ 0x1C0039230 (HidpSetWmiDataBlock.c)
 *     HidpSetWmiDataItem @ 0x1C00392F0 (HidpSetWmiDataItem.c)
 * Callees:
 *     HidFdoUpdateIdleEnabledInWmi @ 0x1C0020B6C (HidFdoUpdateIdleEnabledInWmi.c)
 *     HidpToggleSelSuspWorker @ 0x1C00393B0 (HidpToggleSelSuspWorker.c)
 */

__int64 __fastcall HidpToggleSelSusp(PDEVICE_OBJECT *a1, char a2)
{
  struct _IO_WORKITEM *WorkItem; // rbx

  if ( (unsigned __int8)HidFdoUpdateIdleEnabledInWmi() != a2 )
  {
    WorkItem = IoAllocateWorkItem(*a1);
    if ( WorkItem )
    {
      if ( KeGetCurrentIrql() )
        IoQueueWorkItem(WorkItem, HidpToggleSelSuspWorker, DelayedWorkQueue, WorkItem);
      else
        HidpToggleSelSuspWorker(*a1, WorkItem);
    }
  }
  return 0LL;
}
