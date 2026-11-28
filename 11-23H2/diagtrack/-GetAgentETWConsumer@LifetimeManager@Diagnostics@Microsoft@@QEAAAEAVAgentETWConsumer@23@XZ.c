/*
 * XREFs of ?GetAgentETWConsumer@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAgentETWConsumer@23@XZ @ 0x18019DBA4
 * Callers:
 *     ?CaptureState@LifetimeManager@Diagnostics@Microsoft@@SAXXZ @ 0x18019B58C (-CaptureState@LifetimeManager@Diagnostics@Microsoft@@SAXXZ.c)
 *     std::_Func_impl_no_alloc__lambda_c3b8ab8b0f72fcdc4d89fc7b38d61bc7__void_::_Do_call @ 0x1801E1690 (std--_Func_impl_no_alloc__lambda_c3b8ab8b0f72fcdc4d89fc7b38d61bc7__void_--_Do_call.c)
 *     ?ConsumeEtwCallbackContext@AgentUtcApiManager@Diagnostics@Microsoft@@MEAAXAEAUEtwCallBackContext@23@@Z @ 0x1802096D0 (-ConsumeEtwCallbackContext@AgentUtcApiManager@Diagnostics@Microsoft@@MEAAXAEAUEtwCallBackContext.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180133480 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

struct Microsoft::Diagnostics::AgentETWConsumer *__fastcall Microsoft::Diagnostics::LifetimeManager::GetAgentETWConsumer(
        Microsoft::Diagnostics::LifetimeManager *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !_InterlockedCompareExchange64((volatile signed __int64 *)this + 267, 0LL, 0LL) )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x73,
      (int)"onecore\\base\\telemetry\\utc\\service\\include\\LifetimeManager.h",
      a4);
  return (struct Microsoft::Diagnostics::AgentETWConsumer *)*((_QWORD *)this + 267);
}
