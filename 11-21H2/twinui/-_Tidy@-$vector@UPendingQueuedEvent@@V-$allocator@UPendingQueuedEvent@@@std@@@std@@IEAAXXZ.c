/*
 * XREFs of ?_Tidy@?$vector@UPendingQueuedEvent@@V?$allocator@UPendingQueuedEvent@@@std@@@std@@IEAAXXZ @ 0x180040AC4
 * Callers:
 *     ?Close@CShellExperienceDispatcher@@UEAAJXZ @ 0x180040970 (-Close@CShellExperienceDispatcher@@UEAAJXZ.c)
 *     ?_FlushQueuedEvents@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180048EEC (-_FlushQueuedEvents@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@I.c)
 *     ??1?$vector@UPendingQueuedEvent@@V?$allocator@UPendingQueuedEvent@@@std@@@std@@QEAA@XZ @ 0x18011E66C (--1-$vector@UPendingQueuedEvent@@V-$allocator@UPendingQueuedEvent@@@std@@@std@@QEAA@XZ.c)
 *     ??1CShellExperienceDispatcher@@UEAA@XZ @ 0x18011E690 (--1CShellExperienceDispatcher@@UEAA@XZ.c)
 * Callees:
 *     ??1PendingQueuedEvent@@QEAA@XZ @ 0x180097E70 (--1PendingQueuedEvent@@QEAA@XZ.c)
 */

void __fastcall std::vector<PendingQueuedEvent>::_Tidy(__int64 a1)
{
  PendingQueuedEvent *v1; // rbx
  PendingQueuedEvent *v3; // rsi

  v1 = *(PendingQueuedEvent **)a1;
  if ( *(_QWORD *)a1 )
  {
    v3 = *(PendingQueuedEvent **)(a1 + 8);
    if ( v1 != v3 )
    {
      do
      {
        PendingQueuedEvent::~PendingQueuedEvent(v1);
        v1 = (PendingQueuedEvent *)((char *)v1 + 24);
      }
      while ( v1 != v3 );
      v1 = *(PendingQueuedEvent **)a1;
    }
    operator delete(v1);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
