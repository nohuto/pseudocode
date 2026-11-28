/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_a9054cf3e7f01739111602859f911d4a___ @ 0x1803B5FB0
 * Callers:
 *     ?_ShowNotificationCenterMessage@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ @ 0x1803BB834 (-_ShowNotificationCenterMessage@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18005A410 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A968 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a9054cf3e7f01739111602859f911d4a___::CTaskWrapper__lambda_a9054cf3e7f01739111602859f911d4a_____lambda_a9054cf3e7f01739111602859f911d4a___ @ 0x1803B588C (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_a9054cf3e7f01739111602859f911d4a___--CTaskW.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_a9054cf3e7f01739111602859f911d4a___(
        __int64 a1,
        __int64 a2)
{
  void *v3; // rax
  __int64 v4; // rbx
  DWORD CurrentThreadId; // eax
  unsigned int v6; // ebx
  __int64 v8; // [rsp+50h] [rbp+18h] BYREF

  v3 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v3 )
    v4 = Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a9054cf3e7f01739111602859f911d4a___::CTaskWrapper__lambda_a9054cf3e7f01739111602859f911d4a_____lambda_a9054cf3e7f01739111602859f911d4a___(
           (__int64)v3,
           a2);
  else
    v4 = 0LL;
  v8 = v4;
  CurrentThreadId = GetCurrentThreadId();
  v6 = SHTaskPoolQueueTask(1LL, 0LL, CurrentThreadId);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v8);
  return v6;
}
