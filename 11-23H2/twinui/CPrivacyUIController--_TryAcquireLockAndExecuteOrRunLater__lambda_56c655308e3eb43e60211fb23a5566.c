/*
 * XREFs of CPrivacyUIController::_TryAcquireLockAndExecuteOrRunLater__lambda_56c655308e3eb43e60211fb23a5566b2___ @ 0x1803F04A4
 * Callers:
 *     ?OnDesktopVisibilityChanged@CPrivacyUIController@@UEAAJPEAUIImmersiveMonitor@@H@Z @ 0x1803F0D30 (-OnDesktopVisibilityChanged@CPrivacyUIController@@UEAAJPEAUIImmersiveMonitor@@H@Z.c)
 * Callees:
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1800506B0 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18005F81C (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@VCPrivacyUIController@@@WRL@Microsoft@@IEAAKXZ @ 0x18006CD54 (-InternalRelease@-$ComPtr@VCPrivacyUIController@@@WRL@Microsoft@@IEAAKXZ.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_83293ca6db051c06a61bbc978848d147___ @ 0x1803F025C (Windows--Internal--ComTaskPool--QueueTask__lambda_83293ca6db051c06a61bbc978848d147___.c)
 *     _lambda_56c655308e3eb43e60211fb23a5566b2_::operator() @ 0x1803F07E8 (_lambda_56c655308e3eb43e60211fb23a5566b2_--operator().c)
 */

__int64 __fastcall CPrivacyUIController::_TryAcquireLockAndExecuteOrRunLater__lambda_56c655308e3eb43e60211fb23a5566b2___(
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
    lambda_56c655308e3eb43e60211fb23a5566b2_::operator()(a2);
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
    v4 = Windows::Internal::ComTaskPool::QueueTask__lambda_83293ca6db051c06a61bbc978848d147___(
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
