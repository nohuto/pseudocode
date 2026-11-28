/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e1571c455a7c0416b15eb8bb80d87d1a___::Run @ 0x1803EE420
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18007679C (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_OnCameraStateChangeWithLock@CPrivacyUIController@@AEAAXPEBXK@Z @ 0x1803EED44 (-_OnCameraStateChangeWithLock@CPrivacyUIController@@AEAAXPEBXK@Z.c)
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e1571c455a7c0416b15eb8bb80d87d1a___::Run(
        __int64 a1)
{
  RTL_SRWLOCK *v2; // rbx
  unsigned int v3; // r8d
  struct _WNF_KSCAMERA_STREAMSTATE_INFO *v4; // rdx
  CPrivacyUIController *v5; // rcx
  RTL_SRWLOCK *v6; // [rsp+30h] [rbp+8h] BYREF

  v2 = (RTL_SRWLOCK *)(*(_QWORD *)(a1 + 16) + 96LL);
  AcquireSRWLockExclusive(v2);
  v3 = *(_DWORD *)(a1 + 32);
  v4 = *(struct _WNF_KSCAMERA_STREAMSTATE_INFO **)(a1 + 24);
  v5 = *(CPrivacyUIController **)(a1 + 16);
  v6 = v2;
  CPrivacyUIController::_OnCameraStateChangeWithLock(v5, v4, v3);
  CoTaskMemFree(*(LPVOID *)(a1 + 24));
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v6);
}
