/*
 * XREFs of ?GetAgentETWConsumer@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAgentETWConsumer@23@XZ @ 0x1801A27F4
 * Callers:
 *     ?CaptureState@LifetimeManager@Diagnostics@Microsoft@@SAXXZ @ 0x1801A021C (-CaptureState@LifetimeManager@Diagnostics@Microsoft@@SAXXZ.c)
 *     std::_Func_impl_no_alloc__lambda_fea0886ea8134c4cda1ecb152087daba__void_::_Do_call @ 0x1801D6240 (std--_Func_impl_no_alloc__lambda_fea0886ea8134c4cda1ecb152087daba__void_--_Do_call.c)
 *     ?ConsumeEtwCallbackContext@AgentUtcApiManager@Diagnostics@Microsoft@@MEAAXAEAUEtwCallBackContext@23@@Z @ 0x180200490 (-ConsumeEtwCallbackContext@AgentUtcApiManager@Diagnostics@Microsoft@@MEAAXAEAUEtwCallBackContext.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18003EDF8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

struct Microsoft::Diagnostics::AgentETWConsumer *__fastcall Microsoft::Diagnostics::LifetimeManager::GetAgentETWConsumer(
        Microsoft::Diagnostics::LifetimeManager *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !_InterlockedCompareExchange64((volatile signed __int64 *)this + 254, 0LL, 0LL) )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x6C,
      (int)"onecore\\Base\\telemetry\\utc\\service\\include\\LifetimeManager.h",
      a4);
  return (struct Microsoft::Diagnostics::AgentETWConsumer *)*((_QWORD *)this + 254);
}
