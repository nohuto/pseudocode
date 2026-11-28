/*
 * XREFs of ?_Tidy@?$vector@UPendingQueuedEvent@@V?$allocator@UPendingQueuedEvent@@@std@@@std@@IEAAXXZ @ 0x18003A1B4
 * Callers:
 *     ?_FlushQueuedEvents@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180035084 (-_FlushQueuedEvents@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@I.c)
 *     ?Close@CShellExperienceDispatcher@@UEAAJXZ @ 0x180039620 (-Close@CShellExperienceDispatcher@@UEAAJXZ.c)
 *     ??1?$vector@UPendingQueuedEvent@@V?$allocator@UPendingQueuedEvent@@@std@@@std@@QEAA@XZ @ 0x18014BE44 (--1-$vector@UPendingQueuedEvent@@V-$allocator@UPendingQueuedEvent@@@std@@@std@@QEAA@XZ.c)
 *     ??1CShellExperienceDispatcher@@UEAA@XZ @ 0x18014BE68 (--1CShellExperienceDispatcher@@UEAA@XZ.c)
 * Callees:
 *     ??1PendingQueuedEvent@@QEAA@XZ @ 0x18014BF90 (--1PendingQueuedEvent@@QEAA@XZ.c)
 */

void __fastcall std::vector<PendingQueuedEvent>::_Tidy(__int64 a1)
{
  PendingQueuedEvent *v1; // rdi
  PendingQueuedEvent *v3; // rsi

  v1 = *(PendingQueuedEvent **)a1;
  if ( *(_QWORD *)a1 )
  {
    v3 = *(PendingQueuedEvent **)(a1 + 8);
    while ( v1 != v3 )
    {
      PendingQueuedEvent::~PendingQueuedEvent(v1);
      v1 = (PendingQueuedEvent *)((char *)v1 + 24);
    }
    operator delete(*(void **)a1);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
