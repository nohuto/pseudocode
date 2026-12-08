/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_75cf3dd910d9f4eee93613acd4d2a0ea___::Run
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     _lambda_19fd8bb47ba0b1d2d77b59749feb3ff4_::operator()
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_75cf3dd910d9f4eee93613acd4d2a0ea___::Run(
        __int64 a1)
{
  RTL_SRWLOCK *v2; // rbx
  RTL_SRWLOCK *v3; // [rsp+30h] [rbp+8h] BYREF

  v2 = (RTL_SRWLOCK *)(*(_QWORD *)(a1 + 16) + 96LL);
  AcquireSRWLockExclusive(v2);
  v3 = v2;
  lambda_19fd8bb47ba0b1d2d77b59749feb3ff4_::operator()((_BYTE *)(a1 + 24));
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v3);
}
