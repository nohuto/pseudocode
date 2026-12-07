/*
 * XREFs of ??$QueueTask@V_lambda_529174b9c06bd6285a83d3323f85d804_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@$$QEAV_lambda_529174b9c06bd6285a83d3323f85d804_@@@Z
 * Callers:
 *     ?ActivateHelper@WindowsTipNotificationActivationCallback@WindowsTip@UI@Internal@Windows@@AEAAJPEBG0PEBUNOTIFICATION_USER_INPUT_DATA@@K@Z
 * Callees:
 *     ??$?0V_lambda_529174b9c06bd6285a83d3323f85d804_@@@?$CTaskWrapper@V_lambda_529174b9c06bd6285a83d3323f85d804_@@@ComTaskPool@Internal@Windows@@QEAA@$$QEAV_lambda_529174b9c06bd6285a83d3323f85d804_@@@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask<_lambda_529174b9c06bd6285a83d3323f85d804_>(
        __int64 a1,
        __int64 a2)
{
  void *v3; // rax
  __int64 v4; // rbx
  DWORD CurrentThreadId; // eax
  unsigned int v6; // ebx
  __int64 v8; // [rsp+50h] [rbp+18h] BYREF

  v3 = operator new(0x178uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v3 )
  {
    v4 = Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_529174b9c06bd6285a83d3323f85d804_>::CTaskWrapper<_lambda_529174b9c06bd6285a83d3323f85d804_>(
           (__int64)v3,
           a2);
  }
  else
  {
    v4 = 0LL;
  }
  v8 = v4;
  CurrentThreadId = GetCurrentThreadId();
  v6 = SHTaskPoolQueueTask(0LL, 0LL, CurrentThreadId, 0LL, v4, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v8);
  return v6;
}
