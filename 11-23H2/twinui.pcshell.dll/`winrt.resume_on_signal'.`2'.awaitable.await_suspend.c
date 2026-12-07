/*
 * XREFs of ?await_suspend@awaitable@?1??resume_on_signal@winrt@@YA@PEAXV?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@chrono@std@@@Z@QEAAXU?$coroutine_handle@X@experimental@6@@Z
 * Callers:
 *     ??$await_suspend@Upromise_type@?$coroutine_traits@Ufire_and_forget@winrt@@PEAVTouchEdgeGripperHost@@_N@experimental@std@@@?$notify_awaiter@Uawaitable@?1??resume_on_signal@winrt@@YA@PEAXV?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@chrono@std@@@Z@@impl@winrt@@QEAA?A_PU?$coroutine_handle@Upromise_type@?$coroutine_traits@Ufire_and_forget@winrt@@PEAVTouchEdgeGripperHost@@_N@experimental@std@@@experimental@std@@@Z
 * Callees:
 *     ?close@?$handle_type@Uwait_traits@awaitable@?1??resume_on_signal@winrt@@YA@PEAXV?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@chrono@std@@@Z@@winrt@@QEAAXXZ
 *     ?fire_immediately@awaitable@?1??resume_on_signal@winrt@@YA@PEAXV?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@chrono@std@@@Z@AEAAXXZ
 *     ?throw_last_error@winrt@@YAXXZ
 *     SetThreadpoolWait_0
 *     WINRT_IMPL_CreateThreadpoolWait
 */

void __fastcall `winrt::resume_on_signal'::`2'::awaitable::await_suspend(char *pv, __int64 a2)
{
  _TP_WAIT **v2; // rsi
  winrt *v4; // rcx
  _TP_WAIT *ThreadpoolWait; // rdi
  void *v6; // rdx
  __int64 v7; // [rsp+38h] [rbp+10h] BYREF

  *((_QWORD *)pv + 5) = a2;
  v2 = (_TP_WAIT **)(pv + 8);
  ThreadpoolWait = WINRT_IMPL_CreateThreadpoolWait(`winrt::resume_on_signal'::`2'::awaitable::callback, pv, 0LL);
  if ( !ThreadpoolWait )
  {
    winrt::throw_last_error(v4);
  }
  _close___handle_type_Uwait_traits_awaitable__1__resume_on_signal_winrt__YA_PEAXV__duration__JU__ratio__00_0JIJGIA__std___chrono_std___Z__winrt__QEAAXXZ(v2);
  _close___handle_type_Uwait_traits_awaitable__1__resume_on_signal_winrt__YA_PEAXV__duration__JU__ratio__00_0JIJGIA__std___chrono_std___Z__winrt__QEAAXXZ(v2);
  *v2 = ThreadpoolWait;
  v6 = (void *)*((_QWORD *)pv + 3);
  v7 = -*((_QWORD *)pv + 2);
  SetThreadpoolWait_0(ThreadpoolWait, v6, (PFILETIME)((unsigned __int64)&v7 & -(__int64)(v7 != 0)));
  if ( _InterlockedCompareExchange((volatile signed __int32 *)pv + 12, 1, 0) )
  {
    `winrt::resume_on_signal'::`2'::awaitable::fire_immediately((__int64)pv);
  }
}
