/*
 * XREFs of ?await_suspend@awaitable@?1??resume_after@winrt@@YA@V?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@chrono@std@@@Z@QEAAXU?$coroutine_handle@X@experimental@6@@Z @ 0x180287138
 * Callers:
 *     ??$await_suspend@Upromise_type@?$coroutine_traits@Ufire_and_forget@winrt@@U_GUID@@@experimental@std@@@?$notify_awaiter@V?$duration@_JU?$ratio@$00$00@std@@@chrono@std@@@impl@winrt@@QEAA?A_PU?$coroutine_handle@Upromise_type@?$coroutine_traits@Ufire_and_forget@winrt@@U_GUID@@@experimental@std@@@experimental@std@@@Z @ 0x18027BB40 (--$await_suspend@Upromise_type@-$coroutine_traits@Ufire_and_forget@winrt@@U_GUID@@@_ea_18027BB40.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     WINRT_IMPL_SetThreadpoolTimer @ 0x1800F0AF0 (WINRT_IMPL_SetThreadpoolTimer.c)
 *     CreateThreadpoolTimer_0 @ 0x1800F0AFC (CreateThreadpoolTimer_0.c)
 *     ?throw_last_error@winrt@@YAXXZ @ 0x180277330 (-throw_last_error@winrt@@YAXXZ.c)
 *     ?close@?$handle_type@Utimer_traits@awaitable@?1??resume_after@winrt@@YA@V?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@chrono@std@@@Z@@winrt@@QEAAXXZ @ 0x1802871F0 (-close@-$handle_type@Utimer_traits@awaitable@-1--resume_after@winrt@@YA@V-$duration@_JU-$ratio@$.c)
 *     ?fire_immediately@awaitable@?1??resume_after@winrt@@YA@V?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@chrono@std@@@Z@AEAAXXZ @ 0x180287664 (-fire_immediately@awaitable@-1--resume_after@winrt@@YA@V-$duration@_JU-$ratio@$00$0JIJGIA@@std@@.c)
 */

__int64 __fastcall `winrt::resume_after'::`2'::awaitable::await_suspend(char *pv, __int64 a2)
{
  _TP_TIMER **v2; // rsi
  winrt *v4; // rcx
  _TP_TIMER *ThreadpoolTimer_0; // rdi
  __int64 result; // rax
  _FILETIME pftDueTime; // [rsp+28h] [rbp-20h] BYREF

  *((_QWORD *)pv + 3) = a2;
  v2 = (_TP_TIMER **)(pv + 8);
  ThreadpoolTimer_0 = CreateThreadpoolTimer_0(
                        (PTP_TIMER_CALLBACK)`winrt::resume_after'::`2'::awaitable::callback,
                        pv,
                        0LL);
  if ( !ThreadpoolTimer_0 )
    winrt::throw_last_error(v4);
  _close___handle_type_Utimer_traits_awaitable__1__resume_after_winrt__YA_V__duration__JU__ratio__00_0JIJGIA__std___chrono_std___Z__winrt__QEAAXXZ(v2);
  _close___handle_type_Utimer_traits_awaitable__1__resume_after_winrt__YA_V__duration__JU__ratio__00_0JIJGIA__std___chrono_std___Z__winrt__QEAAXXZ(v2);
  *v2 = ThreadpoolTimer_0;
  pftDueTime = (_FILETIME)-*((_QWORD *)pv + 2);
  WINRT_IMPL_SetThreadpoolTimer(ThreadpoolTimer_0, &pftDueTime, 0, 0);
  result = (unsigned int)_InterlockedCompareExchange((volatile signed __int32 *)pv + 8, 1, 0);
  if ( (_DWORD)result )
    return `winrt::resume_after'::`2'::awaitable::fire_immediately(pv);
  return result;
}
