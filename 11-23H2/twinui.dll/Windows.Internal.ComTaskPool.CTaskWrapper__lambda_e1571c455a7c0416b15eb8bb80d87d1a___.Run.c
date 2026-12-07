/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e1571c455a7c0416b15eb8bb80d87d1a___::Run
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnCameraStateChangeWithLock@CPrivacyUIController@@AEAAXPEBXK@Z
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e1571c455a7c0416b15eb8bb80d87d1a___::Run(
        __int64 a1)
{
  RTL_SRWLOCK *v2; // rbx
  __int64 v3; // r8
  struct _WNF_KSCAMERA_STREAMSTATE_INFO *v4; // rdx
  CPrivacyUIController *v5; // rcx
  RTL_SRWLOCK *v6; // [rsp+30h] [rbp+8h] BYREF

  v2 = (RTL_SRWLOCK *)(*(_QWORD *)(a1 + 16) + 96LL);
  AcquireSRWLockExclusive(v2);
  v3 = *(unsigned int *)(a1 + 32);
  v4 = *(struct _WNF_KSCAMERA_STREAMSTATE_INFO **)(a1 + 24);
  v5 = *(CPrivacyUIController **)(a1 + 16);
  v6 = v2;
  CPrivacyUIController::_OnCameraStateChangeWithLock(v5, v4, v3);
  CoTaskMemFree(*(LPVOID *)(a1 + 24));
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v6);
}
