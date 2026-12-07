/*
 * XREFs of ?UpdateWindowAndIgnore@PublicShellFeedbackBroker@@UEAAJPEAUHWND__@@IIIIE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetOrCreateStringFeedbackEngine@PublicShellFeedbackBroker@@AEAAAEBV?$unique_ptr@VIStringFeedbackEngineExternal@Feedback@Internal@Windows@@U?$default_delete@VIStringFeedbackEngineExternal@Feedback@Internal@Windows@@@std@@@std@@XZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall PublicShellFeedbackBroker::UpdateWindowAndIgnore(
        PublicShellFeedbackBroker *this,
        HWND a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5,
        unsigned int a6,
        char a7)
{
  char *v9; // rcx
  StringFeedbackEngineExternal **StringFeedbackEngine; // rax
  const char *v11; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v9 = (char *)this - 16;
  try
  {
    StringFeedbackEngine = PublicShellFeedbackBroker::GetOrCreateStringFeedbackEngine((__int64)v9);
    (*(void (__fastcall **)(StringFeedbackEngineExternal *, _QWORD, _QWORD, _QWORD, unsigned int, char))(*(_QWORD *)*StringFeedbackEngine + 24LL))(
      *StringFeedbackEngine,
      a3,
      a4,
      a5,
      a6,
      a7);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x175,
                           (__int64)"shell\\twinui\\feedback\\lib\\publicfeedbackbroker.cpp",
                           v11);
  }
  return result;
}
