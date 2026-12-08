/*
 * XREFs of CPrivacyUIController::_TryAcquireLockAndExecuteOrRunLater__lambda_19fd8bb47ba0b1d2d77b59749feb3ff4___
 * Callers:
 *     ?OnLockScreenAppRunning@CPrivacyUIController@@UEAAJ_N@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCPrivacyUIController@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 *     _lambda_19fd8bb47ba0b1d2d77b59749feb3ff4_::operator()
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_75cf3dd910d9f4eee93613acd4d2a0ea___
 */

__int64 __fastcall CPrivacyUIController::_TryAcquireLockAndExecuteOrRunLater__lambda_19fd8bb47ba0b1d2d77b59749feb3ff4___(
        __int64 a1,
        _BYTE *a2)
{
  unsigned int v4; // esi
  volatile int *v5; // rdx
  Microsoft::WRL::Details *v6; // rcx
  unsigned int v7; // r8d
  volatile signed __int32 *v9; // [rsp+20h] [rbp-38h] BYREF
  __int128 v10; // [rsp+28h] [rbp-30h]
  volatile signed __int32 *v11; // [rsp+60h] [rbp+8h] BYREF
  RTL_SRWLOCK *v12; // [rsp+70h] [rbp+18h] BYREF

  v4 = 0;
  v12 = (RTL_SRWLOCK *)((a1 + 96) & -(__int64)(TryAcquireSRWLockExclusive((PSRWLOCK)(a1 + 96)) != 0));
  if ( v12 )
  {
    lambda_19fd8bb47ba0b1d2d77b59749feb3ff4_::operator()(a2);
  }
  else
  {
    v11 = (volatile signed __int32 *)a1;
    v6 = (Microsoft::WRL::Details *)(a1 + 60);
    if ( a1 )
    {
      Microsoft::WRL::Details::SafeUnknownIncrementReference(v6, v5);
    }
    v9 = (volatile signed __int32 *)a1;
    if ( a1 )
    {
      Microsoft::WRL::Details::SafeUnknownIncrementReference(v6, v5);
    }
    v7 = *(_DWORD *)(a1 + 192);
    v10 = *(_OWORD *)a2;
    v4 = Windows::Internal::ComTaskPool::QueueTask__lambda_75cf3dd910d9f4eee93613acd4d2a0ea___(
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
