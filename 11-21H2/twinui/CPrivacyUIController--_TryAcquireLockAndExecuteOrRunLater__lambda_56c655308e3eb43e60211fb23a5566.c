/*
 * XREFs of CPrivacyUIController::_TryAcquireLockAndExecuteOrRunLater__lambda_56c655308e3eb43e60211fb23a5566b2___ @ 0x1803ED664
 * Callers:
 *     ?OnDesktopVisibilityChanged@CPrivacyUIController@@UEAAJPEAUIImmersiveMonitor@@H@Z @ 0x1803EE0E0 (-OnDesktopVisibilityChanged@CPrivacyUIController@@UEAAJPEAUIImmersiveMonitor@@H@Z.c)
 * Callees:
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x18006C3E0 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18007679C (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@VCPrivacyUIController@@@WRL@Microsoft@@IEAAKXZ @ 0x1803EA61C (-InternalRelease@-$ComPtr@VCPrivacyUIController@@@WRL@Microsoft@@IEAAKXZ.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_83293ca6db051c06a61bbc978848d147___ @ 0x1803ED39C (Windows--Internal--ComTaskPool--QueueTask__lambda_83293ca6db051c06a61bbc978848d147___.c)
 *     _lambda_56c655308e3eb43e60211fb23a5566b2_::operator() @ 0x1803ED9F8 (_lambda_56c655308e3eb43e60211fb23a5566b2_--operator().c)
 */

__int64 __fastcall CPrivacyUIController::_TryAcquireLockAndExecuteOrRunLater__lambda_56c655308e3eb43e60211fb23a5566b2___(
        __int64 a1,
        __int128 *a2)
{
  unsigned int v4; // esi
  volatile int *v5; // rdx
  Microsoft::WRL::Details *v6; // rcx
  unsigned int v7; // r8d
  volatile int *v9; // [rsp+20h] [rbp-38h] BYREF
  __int128 v10; // [rsp+28h] [rbp-30h]
  volatile int *v11; // [rsp+60h] [rbp+8h] BYREF
  RTL_SRWLOCK *v12; // [rsp+70h] [rbp+18h] BYREF

  v4 = 0;
  v12 = (RTL_SRWLOCK *)((a1 + 96) & -(__int64)(TryAcquireSRWLockExclusive((PSRWLOCK)(a1 + 96)) != 0));
  if ( v12 )
  {
    lambda_56c655308e3eb43e60211fb23a5566b2_::operator()(a2);
  }
  else
  {
    v11 = (volatile int *)a1;
    v6 = (Microsoft::WRL::Details *)(a1 + 60);
    if ( a1 )
      Microsoft::WRL::Details::SafeUnknownIncrementReference(v6, v5);
    v9 = (volatile int *)a1;
    if ( a1 )
      Microsoft::WRL::Details::SafeUnknownIncrementReference(v6, v5);
    v7 = *(_DWORD *)(a1 + 192);
    v10 = *a2;
    v4 = Windows::Internal::ComTaskPool::QueueTask__lambda_83293ca6db051c06a61bbc978848d147___(
           (__int64)v6,
           (__int64)v5,
           v7,
           (char *)&v9);
    Microsoft::WRL::ComPtr<CPrivacyUIController>::InternalRelease(&v9);
    Microsoft::WRL::ComPtr<CPrivacyUIController>::InternalRelease(&v11);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v12);
  return v4;
}
