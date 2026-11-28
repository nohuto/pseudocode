/*
 * XREFs of ?remove_CaptureProcessed@PublicShellFeedbackBroker@@UEAAJK@Z @ 0x18025EAD0
 * Callers:
 *     ?Unadvise@PublicShellFeedbackBroker@@UEAAJK@Z @ 0x18025E7C0 (-Unadvise@PublicShellFeedbackBroker@@UEAAJK@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetOrCreateStringFeedbackEngine@PublicShellFeedbackBroker@@AEAAAEBV?$unique_ptr@VIStringFeedbackEngineExternal@Feedback@Internal@Windows@@U?$default_delete@VIStringFeedbackEngineExternal@Feedback@Internal@Windows@@@std@@@std@@XZ @ 0x18025DB28 (-GetOrCreateStringFeedbackEngine@PublicShellFeedbackBroker@@AEAAAEBV-$unique_ptr@VIStringFeedbac.c)
 */

__int64 __fastcall PublicShellFeedbackBroker::remove_CaptureProcessed(PublicShellFeedbackBroker *this, unsigned int a2)
{
  char *v3; // rcx
  void (__fastcall ****StringFeedbackEngine)(_QWORD, __int64); // rax
  const char *v5; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = (char *)this - 16;
  try
  {
    StringFeedbackEngine = PublicShellFeedbackBroker::GetOrCreateStringFeedbackEngine((__int64)v3);
    (**StringFeedbackEngine)[5](*StringFeedbackEngine, a2);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x18A,
                           (int)"shell\\twinui\\feedback\\lib\\publicfeedbackbroker.cpp",
                           v5);
  }
  return result;
}
