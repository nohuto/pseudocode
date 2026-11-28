/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_ef688e994763a15e7bcbb09aa4bcdab3___ @ 0x1801A6D24
 * Callers:
 *     CShellChromeControls::_RunAsyncTask__lambda_b9e79ba7d3253a687f343eca42f11788___ @ 0x1801A73F4 (CShellChromeControls--_RunAsyncTask__lambda_b9e79ba7d3253a687f343eca42f11788___.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18005A410 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A968 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ef688e994763a15e7bcbb09aa4bcdab3___::CTaskWrapper__lambda_ef688e994763a15e7bcbb09aa4bcdab3_____lambda_ef688e994763a15e7bcbb09aa4bcdab3___ @ 0x1801A67E0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_ef688e994763a15e7bcbb09aa4bcdab3___--CTaskW.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_ef688e994763a15e7bcbb09aa4bcdab3___(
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
    v4 = Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ef688e994763a15e7bcbb09aa4bcdab3___::CTaskWrapper__lambda_ef688e994763a15e7bcbb09aa4bcdab3_____lambda_ef688e994763a15e7bcbb09aa4bcdab3___(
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
