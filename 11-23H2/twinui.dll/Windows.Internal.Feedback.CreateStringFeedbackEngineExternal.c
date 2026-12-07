/*
 * XREFs of ?CreateStringFeedbackEngineExternal@Feedback@Internal@Windows@@YA?AV?$unique_ptr@VIStringFeedbackEngineExternal@Feedback@Internal@Windows@@U?$default_delete@VIStringFeedbackEngineExternal@Feedback@Internal@Windows@@@std@@@std@@XZ
 * Callers:
 *     ?GetOrCreateStringFeedbackEngine@PublicShellFeedbackBroker@@AEAAAEBV?$unique_ptr@VIStringFeedbackEngineExternal@Feedback@Internal@Windows@@U?$default_delete@VIStringFeedbackEngineExternal@Feedback@Internal@Windows@@@std@@@std@@XZ
 * Callees:
 *     ??$ActivateInstance@UIStringFeedbackEngine@StringFeedback@Feedback@Internal@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUIStringFeedbackEngine@StringFeedback@Feedback@Internal@1@@Z
 *     ??0StringFeedbackEngineExternal@@QEAA@PEAUIStringFeedbackEngine@StringFeedback@Feedback@Internal@Windows@@@Z
 *     ??2@YAPEAX_K@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=4
StringFeedbackEngineExternal **__fastcall Windows::Internal::Feedback::CreateStringFeedbackEngineExternal(
        StringFeedbackEngineExternal **a1)
{
  StringFeedbackEngineExternal *v2; // rdi
  __int64 v3; // rbx
  int v4; // eax
  struct Windows::Internal::Feedback::StringFeedback::IStringFeedbackEngine *v5; // rax
  struct Windows::Internal::Feedback::StringFeedback::IStringFeedbackEngine *v7[3]; // [rsp+20h] [rbp-48h] BYREF
  HSTRING_HEADER v8; // [rsp+38h] [rbp-30h] BYREF
  __int64 v9; // [rsp+50h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v2 = 0LL;
  v7[0] = 0LL;
  v9 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v8,
    L"Windows.Internal.Feedback.StringFeedback.StringFeedbackEngine",
    0x3Eu,
    0x3Du);
  v3 = v9;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v7);
  v4 = Windows::Foundation::ActivateInstance<Windows::Internal::Feedback::StringFeedback::IStringFeedbackEngine>(v3, v7);
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      212LL,
      (__int64)"shell\\twinui\\feedback\\lib\\stringfeedbackengineexternal.cpp",
      (const char *)(unsigned int)v4,
      (int)v7[0]);
  }
  v5 = (struct Windows::Internal::Feedback::StringFeedback::IStringFeedbackEngine *)operator new(0x60uLL);
  v7[2] = v5;
  if ( v5 )
  {
    v2 = StringFeedbackEngineExternal::StringFeedbackEngineExternal(v5, v7[0]);
  }
  *a1 = v2;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v7);
  return a1;
}
