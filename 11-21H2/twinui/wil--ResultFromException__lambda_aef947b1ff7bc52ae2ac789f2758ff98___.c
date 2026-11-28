/*
 * XREFs of wil::ResultFromException__lambda_aef947b1ff7bc52ae2ac789f2758ff98___ @ 0x180097F08
 * Callers:
 *     ?_BufferQueuedEvent@CShellExperienceDispatcher@@AEAAJHPEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x180097DD0 (-_BufferQueuedEvent@CShellExperienceDispatcher@@AEAAJHPEAUHSTRING__@@PEAUIPropertySet@Collection.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18004E6CC (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclusive@.c)
 *     ?push_back@?$vector@UPendingQueuedEvent@@V?$allocator@UPendingQueuedEvent@@@std@@@std@@QEAAX$$QEAUPendingQueuedEvent@@@Z @ 0x18008C484 (-push_back@-$vector@UPendingQueuedEvent@@V-$allocator@UPendingQueuedEvent@@@std@@@std@@QEAAX$$QE.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::ResultFromException__lambda_aef947b1ff7bc52ae2ac789f2758ff98___(unsigned __int64 *a1)
{
  RTL_SRWLOCK *v2; // rbx
  wil *v3; // rcx
  __int64 result; // rax
  RTL_SRWLOCK *v5; // [rsp+30h] [rbp+8h] BYREF

  v2 = (RTL_SRWLOCK *)(*a1 + 304);
  AcquireSRWLockExclusive(v2);
  v5 = v2;
  try
  {
    std::vector<PendingQueuedEvent>::push_back((unsigned __int64 *)(*a1 + 264), a1[1]);
    wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v5);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v3);
  }
  return result;
}
