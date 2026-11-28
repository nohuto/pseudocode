/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_aaf5110422c6e07ae2e2c763531fefdc___ @ 0x180186A30
 * Callers:
 *     CShellChromeControls::_RunAsyncTask__lambda_6fa3c277046728e0533c37a059686340___ @ 0x18018706C (CShellChromeControls--_RunAsyncTask__lambda_6fa3c277046728e0533c37a059686340___.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18006E2B0 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800A8E78 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_aaf5110422c6e07ae2e2c763531fefdc___::CTaskWrapper__lambda_aaf5110422c6e07ae2e2c763531fefdc_____lambda_aaf5110422c6e07ae2e2c763531fefdc___ @ 0x1801864C0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_aaf5110422c6e07ae2e2c763531fefdc___--CTaskW.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_aaf5110422c6e07ae2e2c763531fefdc___(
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
    v4 = Windows::Internal::ComTaskPool::CTaskWrapper__lambda_aaf5110422c6e07ae2e2c763531fefdc___::CTaskWrapper__lambda_aaf5110422c6e07ae2e2c763531fefdc_____lambda_aaf5110422c6e07ae2e2c763531fefdc___(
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
