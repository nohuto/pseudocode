/*
 * XREFs of ?remove_CaptureProcessing@PublicShellFeedbackBroker@@UEAAJK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetOrCreateStringFeedbackEngine@PublicShellFeedbackBroker@@AEAAAEBV?$unique_ptr@VIStringFeedbackEngineExternal@Feedback@Internal@Windows@@U?$default_delete@VIStringFeedbackEngineExternal@Feedback@Internal@Windows@@@std@@@std@@XZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall PublicShellFeedbackBroker::remove_CaptureProcessing(
        PublicShellFeedbackBroker *this,
        unsigned int a2)
{
  char *v3; // rcx
  StringFeedbackEngineExternal **StringFeedbackEngine; // rax
  const char *v5; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = (char *)this - 16;
  try
  {
    StringFeedbackEngine = PublicShellFeedbackBroker::GetOrCreateStringFeedbackEngine((__int64)v3);
    (*(void (__fastcall **)(StringFeedbackEngineExternal *, _QWORD))(*(_QWORD *)*StringFeedbackEngine + 56LL))(
      *StringFeedbackEngine,
      a2);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x1A6,
                           (__int64)"shell\\twinui\\feedback\\lib\\publicfeedbackbroker.cpp",
                           v5);
  }
  return result;
}
