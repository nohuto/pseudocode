/*
 * XREFs of ??$await_suspend@Upromise_type@?$coroutine_traits@Ufire_and_forget@winrt@@U_GUID@@@experimental@std@@@?$notify_awaiter@Uawaitable@?1??resume_background@winrt@@YA@XZ@@impl@winrt@@QEAA?A_PU?$coroutine_handle@Upromise_type@?$coroutine_traits@Ufire_and_forget@winrt@@U_GUID@@@experimental@std@@@experimental@std@@@Z @ 0x18027BB48
 * Callers:
 *     LibraryQueryFolder::RunIndexerHealthTipTest$_ResumeCoro$1 @ 0x180109530 (LibraryQueryFolder--RunIndexerHealthTipTest$_ResumeCoro$1.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     TrySubmitThreadpoolCallback_0 @ 0x1800FBC39 (TrySubmitThreadpoolCallback_0.c)
 *     ?throw_last_error@winrt@@YAXXZ @ 0x180277380 (-throw_last_error@winrt@@YAXXZ.c)
 */

BOOL __fastcall ___await_suspend_Upromise_type___coroutine_traits_Ufire_and_forget_winrt__U_GUID___experimental_std_____notify_awaiter_Uawaitable__1__resume_background_winrt__YA_XZ__impl_winrt__QEAA_A_PU__coroutine_handle_Upromise_type___coroutine_traits_Ufire_and_forget_winrt__U_GUID___experimental_std___experimental_std___Z(
        __int64 a1,
        void *a2)
{
  BOOL result; // eax
  winrt *v3; // rcx

  result = TrySubmitThreadpoolCallback_0((PTP_SIMPLE_CALLBACK)winrt::impl::resume_background_callback, a2, 0LL);
  if ( !result )
    winrt::throw_last_error(v3);
  return result;
}
