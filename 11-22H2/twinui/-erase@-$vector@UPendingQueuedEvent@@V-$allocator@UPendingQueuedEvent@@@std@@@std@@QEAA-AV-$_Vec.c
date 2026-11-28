/*
 * XREFs of ?erase@?$vector@UPendingQueuedEvent@@V?$allocator@UPendingQueuedEvent@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UPendingQueuedEvent@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UPendingQueuedEvent@@@std@@@std@@@2@0@Z @ 0x180037870
 * Callers:
 *     ?_FlushQueuedEvents@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180035094 (-_FlushQueuedEvents@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@I.c)
 *     ?Invoke@CShellExperienceDispatcher@@UEAAJXZ @ 0x18014CD60 (-Invoke@CShellExperienceDispatcher@@UEAAJXZ.c)
 * Callees:
 *     ??1PendingQueuedEvent@@QEAA@XZ @ 0x18014C4E0 (--1PendingQueuedEvent@@QEAA@XZ.c)
 *     ??4PendingQueuedEvent@@QEAAAEAU0@$$QEAU0@@Z @ 0x18014C66C (--4PendingQueuedEvent@@QEAAAEAU0@$$QEAU0@@Z.c)
 */

PendingQueuedEvent **__fastcall std::vector<PendingQueuedEvent>::erase(
        PendingQueuedEvent **a1,
        PendingQueuedEvent **a2,
        PendingQueuedEvent *a3,
        PendingQueuedEvent *a4)
{
  PendingQueuedEvent *v4; // rbp
  PendingQueuedEvent *v5; // rsi
  PendingQueuedEvent *v9; // r14
  PendingQueuedEvent **result; // rax
  PendingQueuedEvent *v11; // r14
  PendingQueuedEvent *v12; // rbp
  PendingQueuedEvent *v13; // r14
  PendingQueuedEvent *i; // rsi

  v4 = *a1;
  v5 = a4;
  if ( a3 == *a1 && (v9 = a1[1], a4 == v9) )
  {
    while ( v4 != v9 )
    {
      PendingQueuedEvent::~PendingQueuedEvent(v4);
      v4 = (PendingQueuedEvent *)((char *)v4 + 24);
    }
    a1[1] = *a1;
  }
  else if ( a3 != a4 )
  {
    v11 = a1[1];
    v12 = a3;
    if ( a4 != v11 )
    {
      do
      {
        PendingQueuedEvent::operator=(v12, v5);
        v12 = (PendingQueuedEvent *)((char *)v12 + 24);
        v5 = (PendingQueuedEvent *)((char *)v5 + 24);
      }
      while ( v5 != v11 );
    }
    v13 = a1[1];
    for ( i = v12; i != v13; i = (PendingQueuedEvent *)((char *)i + 24) )
      PendingQueuedEvent::~PendingQueuedEvent(i);
    a1[1] = v12;
  }
  result = a2;
  *a2 = a3;
  return result;
}
