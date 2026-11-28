/*
 * XREFs of ?resume_apartment_on_threadpool@impl@winrt@@YAXAEBU?$com_ptr@UIContextCallback@impl@winrt@@@2@U?$coroutine_handle@X@experimental@std@@PEAH@Z @ 0x18015932C
 * Callers:
 *     ?resume_apartment@impl@winrt@@YA@AEBUresume_apartment_context@12@U?$coroutine_handle@X@experimental@std@@PEAH@Z @ 0x180159200 (-resume_apartment@impl@winrt@@YA@AEBUresume_apartment_context@12@U-$coroutine_handle@X@experimen.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000D3A4 (--2@YAPEAX_K@Z.c)
 *     TrySubmitThreadpoolCallback_0 @ 0x18000E0E5 (TrySubmitThreadpoolCallback_0.c)
 *     ?throw_last_error@winrt@@YAXXZ @ 0x180115EB4 (-throw_last_error@winrt@@YAXXZ.c)
 *     ??1?$unique_ptr@Uthreadpool_resume@impl@winrt@@U?$default_delete@Uthreadpool_resume@impl@winrt@@@std@@@std@@QEAA@XZ @ 0x18013F9C8 (--1-$unique_ptr@Uthreadpool_resume@impl@winrt@@U-$default_delete@Uthreadpool_resume@impl@winrt@@.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall winrt::impl::resume_apartment_on_threadpool(__int64 *a1, __int64 a2, __int64 a3)
{
  __int64 *v6; // rsi
  __int64 v7; // rcx
  winrt *v8; // rcx
  __int64 *v9; // [rsp+48h] [rbp+20h] BYREF

  v6 = (__int64 *)operator new(0x18uLL);
  v9 = v6;
  v7 = *a1;
  *v6 = *a1;
  if ( v7 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
  v6[1] = a2;
  v6[2] = a3;
  v9 = v6;
  if ( !TrySubmitThreadpoolCallback_0((PTP_SIMPLE_CALLBACK)winrt::impl::fallback_submit_threadpool_callback, v6, 0LL) )
    winrt::throw_last_error(v8);
  v9 = 0LL;
  std::unique_ptr<winrt::impl::threadpool_resume>::~unique_ptr<winrt::impl::threadpool_resume>(&v9);
}
