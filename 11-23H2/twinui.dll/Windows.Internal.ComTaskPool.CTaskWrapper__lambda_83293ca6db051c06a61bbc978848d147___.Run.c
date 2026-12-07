/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_83293ca6db051c06a61bbc978848d147___::Run
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     _lambda_56c655308e3eb43e60211fb23a5566b2_::operator()
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_83293ca6db051c06a61bbc978848d147___::Run(
        __int64 a1)
{
  RTL_SRWLOCK *v2; // rbx
  __int64 v3; // rdx
  __int64 v4; // r8
  RTL_SRWLOCK *v5; // [rsp+30h] [rbp+8h] BYREF

  v2 = (RTL_SRWLOCK *)(*(_QWORD *)(a1 + 16) + 96LL);
  AcquireSRWLockExclusive(v2);
  v5 = v2;
  lambda_56c655308e3eb43e60211fb23a5566b2_::operator()(a1 + 24, v3, v4);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v5);
}
