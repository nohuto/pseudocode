/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6a0fc82c4c4003f7a7bd04af1168d99e___::Run
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     _lambda_2974b12f3e1f75c484c19f610d89a6a7_::operator()
 */

// Hidden C++ exception states: #wind=1
void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6a0fc82c4c4003f7a7bd04af1168d99e___::Run(
        __int64 a1)
{
  RTL_SRWLOCK *v2; // rbx
  __int64 v3; // rdx
  __int64 v4; // r8
  int *v5; // r9
  RTL_SRWLOCK *v6; // [rsp+30h] [rbp+8h] BYREF

  v2 = (RTL_SRWLOCK *)(*(_QWORD *)(a1 + 16) + 88LL);
  AcquireSRWLockExclusive(v2);
  v6 = v2;
  lambda_2974b12f3e1f75c484c19f610d89a6a7_::operator()((_BYTE *)(a1 + 24), v3, v4, v5);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v6);
}
