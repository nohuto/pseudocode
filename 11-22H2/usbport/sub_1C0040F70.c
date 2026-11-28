/*
 * XREFs of sub_1C0040F70 @ 0x1C0040F70
 * Callers:
 *     sub_1C0018D80 @ 0x1C0018D80 (sub_1C0018D80.c)
 * Callees:
 *     sub_1C001E7F0 @ 0x1C001E7F0 (sub_1C001E7F0.c)
 *     sub_1C0040EC0 @ 0x1C0040EC0 (sub_1C0040EC0.c)
 */

void __fastcall sub_1C0040F70(_LIST_ENTRY *Object, _LIST_ENTRY *a2, _LIST_ENTRY *a3)
{
  _LIST_ENTRY *Context; // rbx
  KIRQL v7; // dl
  _LIST_ENTRY **p_Blink; // rcx
  _LIST_ENTRY *v9; // rax
  struct _IO_WORKITEM *Flink; // rdx

  BYTE3(a3[11].Blink->Flink) |= 1u;
  ObfReferenceObject(Object);
  Context = (_LIST_ENTRY *)sub_1C0040EC0();
  if ( Context )
    goto LABEL_8;
  v7 = KeAcquireSpinLockRaiseToDpc(&qword_1C0049620);
  if ( byte_1C00497F8 || (Context = (_LIST_ENTRY *)qword_1C00497F0, byte_1C00497F8 = 1, !qword_1C00497F0) )
  {
    p_Blink = &a3[10].Blink;
    a3[7].Blink = Object;
    a3[11].Flink = (_LIST_ENTRY *)((char *)a3 + 168);
    a3[10].Blink = (_LIST_ENTRY *)((char *)a3 + 168);
    a3[8].Flink = a2;
    v9 = (_LIST_ENTRY *)qword_1C0049638;
    if ( *(__int64 **)qword_1C0049638 != &qword_1C0049630 )
      __fastfail(3u);
    *p_Blink = (_LIST_ENTRY *)&qword_1C0049630;
    a3[11].Flink = v9;
    v9->Flink = (_LIST_ENTRY *)p_Blink;
    qword_1C0049638 = (__int64)&a3[10].Blink;
  }
  KeReleaseSpinLock(&qword_1C0049620, v7);
  if ( Context )
  {
LABEL_8:
    IoInitializeWorkItem(Object, (PIO_WORKITEM)Context->Flink);
    Flink = (struct _IO_WORKITEM *)Context->Flink;
    Context->Blink = a2;
    Context[1].Flink = a3;
    sub_1C001E7F0(Object, Flink, sub_1C00412C0, DelayedWorkQueue, Context, 1);
  }
}
