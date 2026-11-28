/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_7ca6ddb0ca2fb1ea73c227c67934fc29___ @ 0x1801A6634
 * Callers:
 *     CShellChromeControls::_RunAsyncTask__lambda_32b8c22c04510836ccf9f0b9d5a1254c___ @ 0x1801A6834 (CShellChromeControls--_RunAsyncTask__lambda_32b8c22c04510836ccf9f0b9d5a1254c___.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18005A3F0 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A818 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_7ca6ddb0ca2fb1ea73c227c67934fc29___::CTaskWrapper__lambda_7ca6ddb0ca2fb1ea73c227c67934fc29_____lambda_7ca6ddb0ca2fb1ea73c227c67934fc29___ @ 0x1801A6124 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_7ca6ddb0ca2fb1ea73c227c67934fc29___--CTaskW.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_7ca6ddb0ca2fb1ea73c227c67934fc29___(
        __int64 a1,
        _QWORD *a2)
{
  _QWORD *v3; // rax
  _QWORD *v4; // rbx
  DWORD CurrentThreadId; // eax
  unsigned int v6; // ebx
  _QWORD *v8; // [rsp+50h] [rbp+18h] BYREF

  v3 = operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v3 )
    v4 = Windows::Internal::ComTaskPool::CTaskWrapper__lambda_7ca6ddb0ca2fb1ea73c227c67934fc29___::CTaskWrapper__lambda_7ca6ddb0ca2fb1ea73c227c67934fc29_____lambda_7ca6ddb0ca2fb1ea73c227c67934fc29___(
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
