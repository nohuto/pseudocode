/*
 * XREFs of USBPORT_QueueWorkItem @ 0x1C00187C0
 * Callers:
 *     USBPORT_InvalidateController @ 0x1C00073B0 (USBPORT_InvalidateController.c)
 *     USBPORT_DeferIrpProcessing @ 0x1C0041340 (USBPORT_DeferIrpProcessing.c)
 *     USBPORT_ProcessIrpWorkItem @ 0x1C0041680 (USBPORT_ProcessIrpWorkItem.c)
 *     USBPORTRTPM_ExecuteEntryFunctionsAndPushPopStateMachinesForCurrentState @ 0x1C0042560 (USBPORTRTPM_ExecuteEntryFunctionsAndPushPopStateMachinesForCurrentState.c)
 *     USBPORTRTPM_RunStateMachine @ 0x1C0042B6C (USBPORTRTPM_RunStateMachine.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0019280 (_guard_dispatch_icall_nop.c)
 */

void __fastcall USBPORT_QueueWorkItem(
        _LIST_ENTRY *Object,
        PIO_WORKITEM IoWorkItem,
        PIO_WORKITEM_ROUTINE_EX WorkerRoutine,
        WORK_QUEUE_TYPE QueueType,
        _LIST_ENTRY *Context,
        char a6)
{
  _LIST_ENTRY *v10; // rbx

  if ( !a6 )
  {
LABEL_2:
    IoQueueWorkItemEx(IoWorkItem, WorkerRoutine, QueueType, Context);
    return;
  }
  if ( !FnIoTryQueueWorkItem
    || !(unsigned __int8)FnIoTryQueueWorkItem(IoWorkItem, WorkerRoutine, (unsigned int)QueueType, Context) )
  {
    if ( EmergencyWorkerThreadCreated )
    {
      v10 = (_LIST_ENTRY *)((char *)IoWorkItem + IoSizeofWorkItem());
      ObfReferenceObject(Object);
      v10[1].Blink = Object;
      v10[1].Flink = (_LIST_ENTRY *)WorkerRoutine;
      v10[2].Flink = Context;
      v10->Blink = v10;
      v10->Flink = v10;
      KeInsertQueue(&EmergencyWorkQueue, v10);
      return;
    }
    goto LABEL_2;
  }
}
