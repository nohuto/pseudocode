/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_a9005cedfc79e9258bf70649fd3120c6___
 * Callers:
 *     ?ApplicationChanged@CPrivacyUIController@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWND__@@@Z
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a9005cedfc79e9258bf70649fd3120c6___::CTaskWrapper__lambda_a9005cedfc79e9258bf70649fd3120c6_____lambda_a9005cedfc79e9258bf70649fd3120c6___
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_a9005cedfc79e9258bf70649fd3120c6___(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        _QWORD *a4)
{
  _QWORD *v6; // rax
  _QWORD *v7; // rbx
  DWORD CurrentThreadId; // eax
  unsigned int v9; // ebx
  _QWORD *v11; // [rsp+50h] [rbp+18h] BYREF

  v11 = (_QWORD *)a3;
  v6 = operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
  {
    v7 = Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a9005cedfc79e9258bf70649fd3120c6___::CTaskWrapper__lambda_a9005cedfc79e9258bf70649fd3120c6_____lambda_a9005cedfc79e9258bf70649fd3120c6___(
           v6,
           a4);
  }
  else
  {
    v7 = 0LL;
  }
  v11 = v7;
  CurrentThreadId = GetCurrentThreadId();
  v9 = SHTaskPoolQueueTask(3LL, 0LL, CurrentThreadId, a2, (__int64)v7, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease((__int64 *)&v11);
  return v9;
}
