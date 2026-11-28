/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_79690678234388dbbd2dbd17fce70e44___ @ 0x180186930
 * Callers:
 *     ?InvokeAppBar@CShellChromeControls@@UEAAJPEAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@@Z @ 0x180188090 (-InvokeAppBar@CShellChromeControls@@UEAAJPEAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18006E2B0 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800A8E78 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_79690678234388dbbd2dbd17fce70e44___::CTaskWrapper__lambda_79690678234388dbbd2dbd17fce70e44_____lambda_79690678234388dbbd2dbd17fce70e44___ @ 0x1801863E8 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_79690678234388dbbd2dbd17fce70e44___--CTaskW.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_79690678234388dbbd2dbd17fce70e44___(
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
    v4 = Windows::Internal::ComTaskPool::CTaskWrapper__lambda_79690678234388dbbd2dbd17fce70e44___::CTaskWrapper__lambda_79690678234388dbbd2dbd17fce70e44_____lambda_79690678234388dbbd2dbd17fce70e44___(
           v3,
           a2);
  else
    v4 = 0LL;
  v8 = v4;
  CurrentThreadId = GetCurrentThreadId();
  v6 = SHTaskPoolQueueTask(3LL, 0LL, CurrentThreadId);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease((__int64 *)&v8);
  return v6;
}
