/*
 * XREFs of CPrivacyUIController::_TryAcquireLockAndExecuteOrRunLater__lambda_19fd8bb47ba0b1d2d77b59749feb3ff4___ @ 0x1803F03EC
 * Callers:
 *     ?OnLockScreenAppRunning@CPrivacyUIController@@UEAAJ_N@Z @ 0x1803F0DD0 (-OnLockScreenAppRunning@CPrivacyUIController@@UEAAJ_N@Z.c)
 * Callees:
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1800506B0 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18005F81C (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@VCPrivacyUIController@@@WRL@Microsoft@@IEAAKXZ @ 0x18006CD54 (-InternalRelease@-$ComPtr@VCPrivacyUIController@@@WRL@Microsoft@@IEAAKXZ.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_75cf3dd910d9f4eee93613acd4d2a0ea___ @ 0x1803F01DC (Windows--Internal--ComTaskPool--QueueTask__lambda_75cf3dd910d9f4eee93613acd4d2a0ea___.c)
 *     _lambda_19fd8bb47ba0b1d2d77b59749feb3ff4_::operator() @ 0x1803F07BC (_lambda_19fd8bb47ba0b1d2d77b59749feb3ff4_--operator().c)
 */

__int64 __fastcall CPrivacyUIController::_TryAcquireLockAndExecuteOrRunLater__lambda_19fd8bb47ba0b1d2d77b59749feb3ff4___(
        __int64 a1,
        __int128 *a2)
{
  unsigned int v4; // esi
  volatile int *v5; // rdx
  Microsoft::WRL::Details *v6; // rcx
  unsigned int v7; // r8d
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v13; // [rsp+20h] [rbp-38h] BYREF
  __int128 v14; // [rsp+28h] [rbp-30h]
  __int64 v15; // [rsp+60h] [rbp+8h] BYREF
  RTL_SRWLOCK *v16; // [rsp+70h] [rbp+18h] BYREF

  v4 = 0;
  v16 = (RTL_SRWLOCK *)((a1 + 96) & -(__int64)(TryAcquireSRWLockExclusive((PSRWLOCK)(a1 + 96)) != 0));
  if ( v16 )
  {
    lambda_19fd8bb47ba0b1d2d77b59749feb3ff4_::operator()(a2);
  }
  else
  {
    v15 = a1;
    v6 = (Microsoft::WRL::Details *)(a1 + 60);
    if ( a1 )
      Microsoft::WRL::Details::SafeUnknownIncrementReference(v6, v5);
    v13 = a1;
    if ( a1 )
      Microsoft::WRL::Details::SafeUnknownIncrementReference(v6, v5);
    v7 = *(_DWORD *)(a1 + 192);
    v14 = *a2;
    v4 = Windows::Internal::ComTaskPool::QueueTask__lambda_75cf3dd910d9f4eee93613acd4d2a0ea___(
           (__int64)v6,
           (__int64)v5,
           v7,
           (char *)&v13);
    Microsoft::WRL::ComPtr<CPrivacyUIController>::InternalRelease(&v13, v8, v9);
    Microsoft::WRL::ComPtr<CPrivacyUIController>::InternalRelease(&v15, v10, v11);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v16);
  return v4;
}
