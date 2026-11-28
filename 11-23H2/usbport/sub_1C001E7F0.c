/*
 * XREFs of sub_1C001E7F0 @ 0x1C001E7F0
 * Callers:
 *     sub_1C0006250 @ 0x1C0006250 (sub_1C0006250.c)
 *     sub_1C0040F70 @ 0x1C0040F70 (sub_1C0040F70.c)
 *     sub_1C00412C0 @ 0x1C00412C0 (sub_1C00412C0.c)
 *     sub_1C00421A0 @ 0x1C00421A0 (sub_1C00421A0.c)
 *     sub_1C00427B0 @ 0x1C00427B0 (sub_1C00427B0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C001F6C0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_1C001E7F0(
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
  if ( !qword_1C0049800
    || !(unsigned __int8)qword_1C0049800(IoWorkItem, WorkerRoutine, (unsigned int)QueueType, Context) )
  {
    if ( byte_1C0049810 )
    {
      v10 = (_LIST_ENTRY *)((char *)IoWorkItem + IoSizeofWorkItem());
      ObfReferenceObject(Object);
      v10[1].Blink = Object;
      v10[1].Flink = (_LIST_ENTRY *)WorkerRoutine;
      v10[2].Flink = Context;
      v10->Blink = v10;
      v10->Flink = v10;
      KeInsertQueue(&Queue, v10);
      return;
    }
    goto LABEL_2;
  }
}
