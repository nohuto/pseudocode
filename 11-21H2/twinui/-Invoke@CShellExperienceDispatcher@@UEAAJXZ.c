/*
 * XREFs of ?Invoke@CShellExperienceDispatcher@@UEAAJXZ @ 0x18011EF00
 * Callers:
 *     <none>
 * Callees:
 *     ?erase@?$vector@UPendingQueuedEvent@@V?$allocator@UPendingQueuedEvent@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UPendingQueuedEvent@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UPendingQueuedEvent@@@std@@@std@@@2@0@Z @ 0x180048E1C (-erase@-$vector@UPendingQueuedEvent@@V-$allocator@UPendingQueuedEvent@@@std@@@std@@QEAA-AV-$_Vec.c)
 *     ?_KillQueuedEventWatchdogTimer@CShellExperienceDispatcher@@AEAAXXZ @ 0x180048EA0 (-_KillQueuedEventWatchdogTimer@CShellExperienceDispatcher@@AEAAXXZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18004E6CC (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclusive@.c)
 */

__int64 __fastcall CShellExperienceDispatcher::Invoke(CShellExperienceDispatcher *this)
{
  RTL_SRWLOCK *v1; // rbx
  PendingQueuedEvent *v3; // r8
  RTL_SRWLOCK *v5; // [rsp+30h] [rbp+8h] BYREF
  PendingQueuedEvent *v6; // [rsp+38h] [rbp+10h] BYREF

  v1 = (RTL_SRWLOCK *)((char *)this + 112);
  AcquireSRWLockExclusive((PSRWLOCK)this + 14);
  v5 = v1;
  CShellExperienceDispatcher::_KillQueuedEventWatchdogTimer((CShellExperienceDispatcher *)((char *)this - 192));
  v3 = (PendingQueuedEvent *)*((_QWORD *)this + 9);
  if ( v3 != *((PendingQueuedEvent **)this + 10) )
    std::vector<PendingQueuedEvent>::erase(
      (PendingQueuedEvent **)this + 9,
      &v6,
      v3,
      *((PendingQueuedEvent **)this + 10));
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v5);
  return 0LL;
}
