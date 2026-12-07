/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_93e6a2520910b9fde8283584334884fb___
 * Callers:
 *     ?InvokeAppBar@CShellChromeControls@@UEAAJPEAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@@Z
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_93e6a2520910b9fde8283584334884fb___::CTaskWrapper__lambda_93e6a2520910b9fde8283584334884fb_____lambda_93e6a2520910b9fde8283584334884fb___
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_93e6a2520910b9fde8283584334884fb___(
        __int64 a1,
        _QWORD *a2)
{
  _QWORD *v3; // rax
  _QWORD *v4; // rbx
  DWORD CurrentThreadId; // eax
  unsigned int v6; // ebx
  _QWORD *v8; // [rsp+50h] [rbp+18h] BYREF

  v3 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v3 )
  {
    v4 = Windows::Internal::ComTaskPool::CTaskWrapper__lambda_93e6a2520910b9fde8283584334884fb___::CTaskWrapper__lambda_93e6a2520910b9fde8283584334884fb_____lambda_93e6a2520910b9fde8283584334884fb___(
           v3,
           a2);
  }
  else
  {
    v4 = 0LL;
  }
  v8 = v4;
  CurrentThreadId = GetCurrentThreadId();
  v6 = SHTaskPoolQueueTask(3LL, 0LL, CurrentThreadId, 0LL, (__int64)v4, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease((__int64 *)&v8);
  return v6;
}
