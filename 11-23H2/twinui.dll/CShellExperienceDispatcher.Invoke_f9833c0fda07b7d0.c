/*
 * XREFs of ?Invoke@CShellExperienceDispatcher@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_KillQueuedEventWatchdogTimer@CShellExperienceDispatcher@@AEAAXXZ
 *     ?erase@?$vector@UPendingQueuedEvent@@V?$allocator@UPendingQueuedEvent@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UPendingQueuedEvent@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UPendingQueuedEvent@@@std@@@std@@@2@0@Z
 */

__int64 __fastcall CShellExperienceDispatcher::Invoke(CShellExperienceDispatcher *this)
{
  RTL_SRWLOCK *v1; // rbx
  __int64 v3; // r8
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v1 = (RTL_SRWLOCK *)((char *)this + 112);
  AcquireSRWLockExclusive((PSRWLOCK)this + 14);
  CShellExperienceDispatcher::_KillQueuedEventWatchdogTimer((CShellExperienceDispatcher *)((char *)this - 192));
  v3 = *((_QWORD *)this + 9);
  if ( v3 != *((_QWORD *)this + 10) )
  {
    std::vector<PendingQueuedEvent>::erase(
      (PendingQueuedEvent **)this + 9,
      &v5,
      v3,
      *((PendingQueuedEvent **)this + 10));
  }
  if ( v1 )
  {
    ReleaseSRWLockExclusive(v1);
  }
  return 0LL;
}
