/*
 * XREFs of ?Invoke@CShellExperienceDispatcher@@UEAAJXZ @ 0x18014C810
 * Callers:
 *     <none>
 * Callees:
 *     ?erase@?$vector@UPendingQueuedEvent@@V?$allocator@UPendingQueuedEvent@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UPendingQueuedEvent@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UPendingQueuedEvent@@@std@@@std@@@2@0@Z @ 0x180037860 (-erase@-$vector@UPendingQueuedEvent@@V-$allocator@UPendingQueuedEvent@@@std@@@std@@QEAA-AV-$_Vec.c)
 *     ?_KillQueuedEventWatchdogTimer@CShellExperienceDispatcher@@AEAAXXZ @ 0x180039840 (-_KillQueuedEventWatchdogTimer@CShellExperienceDispatcher@@AEAAXXZ.c)
 */

__int64 __fastcall CShellExperienceDispatcher::Invoke(CShellExperienceDispatcher *this)
{
  RTL_SRWLOCK *v1; // rbx
  PendingQueuedEvent *v3; // r8
  PendingQueuedEvent *v5; // [rsp+30h] [rbp+8h] BYREF

  v1 = (RTL_SRWLOCK *)((char *)this + 112);
  AcquireSRWLockExclusive((PSRWLOCK)this + 14);
  CShellExperienceDispatcher::_KillQueuedEventWatchdogTimer((CShellExperienceDispatcher *)((char *)this - 192));
  v3 = (PendingQueuedEvent *)*((_QWORD *)this + 9);
  if ( v3 != *((PendingQueuedEvent **)this + 10) )
    std::vector<PendingQueuedEvent>::erase(
      (PendingQueuedEvent **)this + 9,
      &v5,
      v3,
      *((PendingQueuedEvent **)this + 10));
  if ( v1 )
    ReleaseSRWLockExclusive(v1);
  return 0LL;
}
