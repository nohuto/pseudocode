/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_83293ca6db051c06a61bbc978848d147___::Run @ 0x1803F0EE0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18005F81C (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _lambda_56c655308e3eb43e60211fb23a5566b2_::operator() @ 0x1803F07E8 (_lambda_56c655308e3eb43e60211fb23a5566b2_--operator().c)
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_83293ca6db051c06a61bbc978848d147___::Run(
        __int64 a1)
{
  RTL_SRWLOCK *v2; // rbx
  RTL_SRWLOCK *v3; // [rsp+30h] [rbp+8h] BYREF

  v2 = (RTL_SRWLOCK *)(*(_QWORD *)(a1 + 16) + 96LL);
  AcquireSRWLockExclusive(v2);
  v3 = v2;
  lambda_56c655308e3eb43e60211fb23a5566b2_::operator()((unsigned int *)(a1 + 24));
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v3);
}
