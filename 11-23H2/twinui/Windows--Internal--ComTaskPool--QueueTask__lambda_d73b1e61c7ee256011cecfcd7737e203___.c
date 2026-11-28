/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_d73b1e61c7ee256011cecfcd7737e203___ @ 0x1801A6734
 * Callers:
 *     CShellChromeControls::_RunAsyncTask__lambda_b4408a38a4e0970ea02cd41acaea5a49___ @ 0x1801A6CF0 (CShellChromeControls--_RunAsyncTask__lambda_b4408a38a4e0970ea02cd41acaea5a49___.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18005A3F0 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A818 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_d73b1e61c7ee256011cecfcd7737e203___::CTaskWrapper__lambda_d73b1e61c7ee256011cecfcd7737e203_____lambda_d73b1e61c7ee256011cecfcd7737e203___ @ 0x1801A61FC (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_d73b1e61c7ee256011cecfcd7737e203___--CTaskW.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_d73b1e61c7ee256011cecfcd7737e203___(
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
    v4 = Windows::Internal::ComTaskPool::CTaskWrapper__lambda_d73b1e61c7ee256011cecfcd7737e203___::CTaskWrapper__lambda_d73b1e61c7ee256011cecfcd7737e203_____lambda_d73b1e61c7ee256011cecfcd7737e203___(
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
