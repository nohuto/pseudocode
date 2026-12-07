/*
 * XREFs of ?StartCaptureEx@PublicShellFeedbackBroker@@UEAAJPEAUHWND__@@PEBGW4STRING_FEEDBACK_KIND@@@Z
 * Callers:
 *     ?StartCapture@PublicShellFeedbackBroker@@UEAAJPEAUHWND__@@PEBG@Z
 * Callees:
 *     ?GetOrCreateStringFeedbackEngine@PublicShellFeedbackBroker@@AEAAAEBV?$unique_ptr@VIStringFeedbackEngineExternal@Feedback@Internal@Windows@@U?$default_delete@VIStringFeedbackEngineExternal@Feedback@Internal@Windows@@@std@@@std@@XZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall PublicShellFeedbackBroker::StartCaptureEx(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  StringFeedbackEngineExternal **StringFeedbackEngine; // rax
  const char *v8; // r9
  __int64 result; // rax
  int v10; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  try
  {
    if ( !a3 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        401LL,
        (__int64)"shell\\twinui\\feedback\\lib\\publicfeedbackbroker.cpp",
        (const char *)0x80070057LL,
        v10);
    }
    StringFeedbackEngine = PublicShellFeedbackBroker::GetOrCreateStringFeedbackEngine(a1 - 16);
    (*(void (__fastcall **)(StringFeedbackEngineExternal *, __int64, __int64, _QWORD))(*(_QWORD *)*StringFeedbackEngine
                                                                                     + 8LL))(
      *StringFeedbackEngine,
      a2,
      a3,
      a4);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x194,
                           (__int64)"shell\\twinui\\feedback\\lib\\publicfeedbackbroker.cpp",
                           v8);
  }
  return result;
}
