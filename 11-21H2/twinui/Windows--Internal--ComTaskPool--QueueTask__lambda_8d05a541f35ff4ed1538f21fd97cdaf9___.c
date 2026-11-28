/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_8d05a541f35ff4ed1538f21fd97cdaf9___ @ 0x1801869B0
 * Callers:
 *     CShellChromeControls::_RunAsyncTask__lambda_807ecf505d2771ddddc551ad2f349dde___ @ 0x180187200 (CShellChromeControls--_RunAsyncTask__lambda_807ecf505d2771ddddc551ad2f349dde___.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18006E2B0 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800A8E78 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_8d05a541f35ff4ed1538f21fd97cdaf9___::CTaskWrapper__lambda_8d05a541f35ff4ed1538f21fd97cdaf9_____lambda_8d05a541f35ff4ed1538f21fd97cdaf9___ @ 0x18018644C (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_8d05a541f35ff4ed1538f21fd97cdaf9___--CTaskW.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_8d05a541f35ff4ed1538f21fd97cdaf9___(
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
    v4 = Windows::Internal::ComTaskPool::CTaskWrapper__lambda_8d05a541f35ff4ed1538f21fd97cdaf9___::CTaskWrapper__lambda_8d05a541f35ff4ed1538f21fd97cdaf9_____lambda_8d05a541f35ff4ed1538f21fd97cdaf9___(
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
