/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_841a6e6400368edc84ed65e73b42ce27___ @ 0x1803C2558
 * Callers:
 *     ?_LoadImageAsync@CSplashScreenUIController@@AEAAJXZ @ 0x1803C3780 (-_LoadImageAsync@CSplashScreenUIController@@AEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A968 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_841a6e6400368edc84ed65e73b42ce27___::CTaskWrapper__lambda_841a6e6400368edc84ed65e73b42ce27_____lambda_841a6e6400368edc84ed65e73b42ce27___ @ 0x1803C2090 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_841a6e6400368edc84ed65e73b42ce27___--CTaskW.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_841a6e6400368edc84ed65e73b42ce27___(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4)
{
  void *v6; // rax
  __int64 v7; // rbx
  unsigned int v8; // edi

  v6 = operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
    v7 = Windows::Internal::ComTaskPool::CTaskWrapper__lambda_841a6e6400368edc84ed65e73b42ce27___::CTaskWrapper__lambda_841a6e6400368edc84ed65e73b42ce27_____lambda_841a6e6400368edc84ed65e73b42ce27___(
           (__int64)v6,
           a4);
  else
    v7 = 0LL;
  v8 = SHTaskPoolQueueTask(3LL, 2LL, a3);
  if ( v7 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  return v8;
}
