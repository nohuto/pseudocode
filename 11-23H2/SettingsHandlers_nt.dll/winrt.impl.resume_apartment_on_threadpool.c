/*
 * XREFs of ?resume_apartment_on_threadpool@impl@winrt@@YAXAEBU?$com_ptr@UIContextCallback@impl@winrt@@@2@U?$coroutine_handle@X@experimental@std@@PEAH@Z
 * Callers:
 *     ?resume_apartment@impl@winrt@@YA@AEBUresume_apartment_context@12@U?$coroutine_handle@X@experimental@std@@PEAH@Z
 * Callees:
 *     ??1?$unique_ptr@Uthreadpool_resume@impl@winrt@@U?$default_delete@Uthreadpool_resume@impl@winrt@@@std@@@std@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?throw_last_error@winrt@@YAXXZ
 *     _guard_xfg_dispatch_icall_nop
 *     TrySubmitThreadpoolCallback_0
 */

// Hidden C++ exception states: #wind=1
void __fastcall winrt::impl::resume_apartment_on_threadpool(__int64 *a1, __int64 a2, __int64 a3)
{
  __int64 *v6; // rsi
  __int64 v7; // rcx
  winrt *v8; // rcx
  __int64 *v9; // [rsp+48h] [rbp+20h] BYREF

  v6 = (__int64 *)operator new(24LL);
  v9 = v6;
  v7 = *a1;
  *v6 = *a1;
  if ( v7 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
  }
  v6[1] = a2;
  v6[2] = a3;
  v9 = v6;
  if ( !TrySubmitThreadpoolCallback_0(winrt::impl::fallback_submit_threadpool_callback, v6, 0LL) )
  {
    winrt::throw_last_error(v8);
  }
  v9 = 0LL;
  std::unique_ptr<winrt::impl::threadpool_resume>::~unique_ptr<winrt::impl::threadpool_resume>(&v9);
}
