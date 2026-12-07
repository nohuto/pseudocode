/*
 * XREFs of CPrivacyUIController::_TryAcquireLockAndExecuteOrRunLater__lambda_56c655308e3eb43e60211fb23a5566b2___
 * Callers:
 *     ?OnDesktopVisibilityChanged@CPrivacyUIController@@UEAAJPEAUIImmersiveMonitor@@H@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCPrivacyUIController@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 *     _lambda_56c655308e3eb43e60211fb23a5566b2_::operator()
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_83293ca6db051c06a61bbc978848d147___
 */

__int64 __fastcall CPrivacyUIController::_TryAcquireLockAndExecuteOrRunLater__lambda_56c655308e3eb43e60211fb23a5566b2___(
        __int64 a1,
        __int128 *a2)
{
  unsigned int v4; // esi
  volatile int *v5; // rdx
  RTL_SRWLOCK *v6; // r8
  Microsoft::WRL::Details *v7; // rcx
  unsigned int v8; // r8d
  volatile signed __int32 *v10; // [rsp+20h] [rbp-38h] BYREF
  __int128 v11; // [rsp+28h] [rbp-30h]
  volatile signed __int32 *v12; // [rsp+60h] [rbp+8h] BYREF
  RTL_SRWLOCK *v13; // [rsp+70h] [rbp+18h] BYREF

  v4 = 0;
  v6 = (RTL_SRWLOCK *)((a1 + 96) & -(__int64)(TryAcquireSRWLockExclusive((PSRWLOCK)(a1 + 96)) != 0));
  v13 = v6;
  if ( v6 )
  {
    lambda_56c655308e3eb43e60211fb23a5566b2_::operator()((__int64)a2, (__int64)v5, (__int64)v6);
  }
  else
  {
    v12 = (volatile signed __int32 *)a1;
    v7 = (Microsoft::WRL::Details *)(a1 + 60);
    if ( a1 )
    {
      Microsoft::WRL::Details::SafeUnknownIncrementReference(v7, v5);
    }
    v10 = (volatile signed __int32 *)a1;
    if ( a1 )
    {
      Microsoft::WRL::Details::SafeUnknownIncrementReference(v7, v5);
    }
    v8 = *(_DWORD *)(a1 + 192);
    v11 = *a2;
    v4 = Windows::Internal::ComTaskPool::QueueTask__lambda_83293ca6db051c06a61bbc978848d147___(
           (__int64)v7,
           (__int64)v5,
           v8,
           (char *)&v10);
    Microsoft::WRL::ComPtr<CPrivacyUIController>::InternalRelease(&v10);
    Microsoft::WRL::ComPtr<CPrivacyUIController>::InternalRelease(&v12);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v13);
  return v4;
}
