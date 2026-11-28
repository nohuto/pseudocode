/*
 * XREFs of sub_1C00412C0 @ 0x1C00412C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C001E7F0 @ 0x1C001E7F0 (sub_1C001E7F0.c)
 *     _guard_dispatch_icall_nop @ 0x1C001F6C0 (_guard_dispatch_icall_nop.c)
 *     sub_1C004109C @ 0x1C004109C (sub_1C004109C.c)
 */

void __fastcall sub_1C00412C0(PVOID IoObject, struct _IO_WORKITEM **Context, PIO_WORKITEM IoWorkItem)
{
  struct _IO_WORKITEM *v5; // rbx
  _LIST_ENTRY *v6; // rsi
  struct _IO_WORKITEM *v7; // rbp
  KIRQL v8; // al
  __int64 v9; // rcx
  __int64 v10; // rdx
  struct _IO_WORKITEM *v11; // rdx

  ((void (__fastcall *)(PVOID, struct _IO_WORKITEM *, PIO_WORKITEM))Context[1])(IoObject, Context[2], IoWorkItem);
  ObfDereferenceObject(IoObject);
  if ( *((_BYTE *)Context + 24) )
  {
    v5 = 0LL;
    v6 = 0LL;
    v7 = 0LL;
    v8 = KeAcquireSpinLockRaiseToDpc(&qword_1C0049620);
    v9 = qword_1C0049630;
    if ( (__int64 *)qword_1C0049630 == &qword_1C0049630 )
    {
      byte_1C00497F8 = 0;
    }
    else
    {
      v10 = *(_QWORD *)qword_1C0049630;
      if ( *(__int64 **)(qword_1C0049630 + 8) != &qword_1C0049630 || *(_QWORD *)(v10 + 8) != qword_1C0049630 )
        __fastfail(3u);
      qword_1C0049630 = *(_QWORD *)qword_1C0049630;
      v5 = (struct _IO_WORKITEM *)(v9 - 168);
      *(_QWORD *)(v10 + 8) = &qword_1C0049630;
      v6 = *(_LIST_ENTRY **)(v9 - 168 + 120);
      v7 = *(struct _IO_WORKITEM **)(v9 - 168 + 128);
    }
    KeReleaseSpinLock(&qword_1C0049620, v8);
    if ( v5 )
    {
      v11 = *Context;
      Context[1] = v7;
      Context[2] = v5;
      sub_1C001E7F0(v6, v11, sub_1C00412C0, DelayedWorkQueue, (_LIST_ENTRY *)Context, 1);
    }
  }
  else
  {
    sub_1C004109C(Context);
  }
}
