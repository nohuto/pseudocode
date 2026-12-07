/*
 * XREFs of ?resume_apartment_on_threadpool@impl@winrt@@YAXAEBU?$com_ptr@UIContextCallback@impl@winrt@@@2@U?$coroutine_handle@X@experimental@std@@PEAH@Z
 * Callers:
 *     ?resume_apartment@impl@winrt@@YA@AEBUresume_apartment_context@12@U?$coroutine_handle@X@experimental@std@@PEAH@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ?throw_last_error@winrt@@YAXXZ
 *     _guard_xfg_dispatch_icall_nop
 *     TrySubmitThreadpoolCallback_0
 */

// Hidden C++ exception states: #wind=1
BOOL __fastcall winrt::impl::resume_apartment_on_threadpool(__int64 *a1, __int64 a2, __int64 a3)
{
  _QWORD *v6; // rsi
  __int64 v7; // rcx
  BOOL result; // eax
  winrt *v9; // rcx

  v6 = operator new(24LL);
  v7 = *a1;
  *v6 = *a1;
  if ( v7 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
  }
  v6[1] = a2;
  v6[2] = a3;
  result = TrySubmitThreadpoolCallback_0(winrt::impl::fallback_submit_threadpool_callback, v6, 0LL);
  if ( !result )
  {
    winrt::throw_last_error(v9);
  }
  return result;
}
