/*
 * XREFs of ?_Tidy@?$vector@UPendingQueuedEvent@@V?$allocator@UPendingQueuedEvent@@@std@@@std@@IEAAXXZ
 * Callers:
 *     ??1?$vector@UPendingQueuedEvent@@V?$allocator@UPendingQueuedEvent@@@std@@@std@@QEAA@XZ
 *     ??1CShellExperienceDispatcher@@UEAA@XZ
 *     ?_FlushQueuedEvents@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     ?Close@CShellExperienceDispatcher@@UEAAJXZ
 * Callees:
 *     ??1PendingQueuedEvent@@QEAA@XZ
 */

__int64 __fastcall std::vector<PendingQueuedEvent>::_Tidy(__int64 *a1)
{
  PendingQueuedEvent *v1; // rdi
  PendingQueuedEvent *v3; // rsi
  __int64 result; // rax

  v1 = (PendingQueuedEvent *)*a1;
  if ( *a1 )
  {
    v3 = (PendingQueuedEvent *)a1[1];
    while ( v1 != v3 )
    {
      PendingQueuedEvent::~PendingQueuedEvent(v1);
      v1 = (PendingQueuedEvent *)((char *)v1 + 24);
    }
    result = operator delete(*a1);
    *a1 = 0LL;
    a1[1] = 0LL;
    a1[2] = 0LL;
  }
  return result;
}
