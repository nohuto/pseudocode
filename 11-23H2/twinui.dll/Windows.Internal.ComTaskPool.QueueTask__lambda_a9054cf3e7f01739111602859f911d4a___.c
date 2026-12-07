/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_a9054cf3e7f01739111602859f911d4a___
 * Callers:
 *     ?_ShowNotificationCenterMessage@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a9054cf3e7f01739111602859f911d4a___::CTaskWrapper__lambda_a9054cf3e7f01739111602859f911d4a_____lambda_a9054cf3e7f01739111602859f911d4a___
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
  {
    v4 = Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a9054cf3e7f01739111602859f911d4a___::CTaskWrapper__lambda_a9054cf3e7f01739111602859f911d4a_____lambda_a9054cf3e7f01739111602859f911d4a___(
           (__int64)v3,
           a2);
  }
  else
  {
    v4 = 0LL;
  }
  v8 = v4;
  CurrentThreadId = GetCurrentThreadId();
  v6 = SHTaskPoolQueueTask(1LL, 0LL, CurrentThreadId, 0LL, v4, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v8);
  return v6;
}
