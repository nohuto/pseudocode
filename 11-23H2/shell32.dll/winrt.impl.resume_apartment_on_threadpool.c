/*
 * XREFs of ?resume_apartment_on_threadpool@impl@winrt@@YAXAEBU?$com_ptr@UIContextCallback@impl@winrt@@@2@U?$coroutine_handle@X@experimental@std@@PEAH@Z
 * Callers:
 *     ?resume_apartment@impl@winrt@@YA@AEBUresume_apartment_context@12@U?$coroutine_handle@X@experimental@std@@PEAH@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ?throw_last_error@winrt@@YAXXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     TrySubmitThreadpoolCallback_0
 */

// Hidden C++ exception states: #wind=1
BOOL __fastcall winrt::impl::resume_apartment_on_threadpool(__int64 *a1, __int64 a2, __int64 a3)
{
  _QWORD *v6; // rax
  _QWORD *v7; // rdi
  __int64 v8; // rcx
  BOOL result; // eax
  winrt *v10; // rcx

  v6 = operator new(0x18uLL);
  v7 = v6;
  if ( v6 )
  {
    v8 = *a1;
    *v6 = *a1;
    if ( v8 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(v8);
    }
    v7[1] = a2;
    v7[2] = a3;
  }
  else
  {
    v7 = 0LL;
  }
  result = TrySubmitThreadpoolCallback_0(winrt::impl::fallback_submit_threadpool_callback, v7, 0LL);
  if ( !result )
  {
    winrt::throw_last_error(v10);
  }
  return result;
}
