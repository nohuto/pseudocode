/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_348b21ab3353da3f0c936bdcfa3fbc1f___ @ 0x1801A6AA4
 * Callers:
 *     CShellChromeControls::_RunAsyncTask__lambda_6f988fec412c42aacc1824a0c1456e22___ @ 0x1801A6F38 (CShellChromeControls--_RunAsyncTask__lambda_6f988fec412c42aacc1824a0c1456e22___.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18005A410 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A968 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_348b21ab3353da3f0c936bdcfa3fbc1f___::CTaskWrapper__lambda_348b21ab3353da3f0c936bdcfa3fbc1f_____lambda_348b21ab3353da3f0c936bdcfa3fbc1f___ @ 0x1801A65AC (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_348b21ab3353da3f0c936bdcfa3fbc1f___--CTaskW.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_348b21ab3353da3f0c936bdcfa3fbc1f___(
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
    v4 = Windows::Internal::ComTaskPool::CTaskWrapper__lambda_348b21ab3353da3f0c936bdcfa3fbc1f___::CTaskWrapper__lambda_348b21ab3353da3f0c936bdcfa3fbc1f_____lambda_348b21ab3353da3f0c936bdcfa3fbc1f___(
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
