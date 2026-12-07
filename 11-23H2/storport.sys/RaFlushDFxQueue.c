/*
 * XREFs of RaFlushDFxQueue
 * Callers:
 *     StorPortAdapterDirectedPowerUpCompletion
 *     StorPortAdapterDirectedPowerUpRequestD0
 *     StorPortUnitDirectedPowerUpCompletion
 *     StorPortUnitDirectedPowerUpRequestD0
 * Callees:
 *     <none>
 */

void __fastcall RaFlushDFxQueue(_DEVICE_OBJECT *a1)
{
  _IO_WORKITEM *WorkItem; // r10
  _QWORD *DeviceExtension; // rax
  bool v4; // zf

  WorkItem = IoAllocateWorkItem(a1);
  if ( WorkItem )
  {
    DeviceExtension = a1->DeviceExtension;
    if ( *(_DWORD *)DeviceExtension == 1094997074 )
    {
      v4 = DeviceExtension[707] == (_QWORD)(DeviceExtension + 707);
    }
    else
    {
      if ( *(_DWORD *)DeviceExtension != 1431193940 )
      {
        return;
      }
      v4 = DeviceExtension[425] == (_QWORD)(DeviceExtension + 425);
    }
    if ( !v4 )
    {
      IoQueueWorkItem(WorkItem, RaProcessDFxQueuedRequests, CriticalWorkQueue, WorkItem);
    }
  }
}
