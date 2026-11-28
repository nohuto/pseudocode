/*
 * XREFs of ?add_CaptureProcessed@PublicShellFeedbackBroker@@UEAAJPEAUIUnknown@@PEAK@Z @ 0x180249D00
 * Callers:
 *     ?Advise@PublicShellFeedbackBroker@@UEAAJPEAUIUnknown@@PEAK@Z @ 0x1802485C0 (-Advise@PublicShellFeedbackBroker@@UEAAJPEAUIUnknown@@PEAK@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801759A8 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetOrCreateStringFeedbackEngine@PublicShellFeedbackBroker@@AEAAAEBV?$unique_ptr@VIStringFeedbackEngineExternal@Feedback@Internal@Windows@@U?$default_delete@VIStringFeedbackEngineExternal@Feedback@Internal@Windows@@@std@@@std@@XZ @ 0x180248F70 (-GetOrCreateStringFeedbackEngine@PublicShellFeedbackBroker@@AEAAAEBV-$unique_ptr@VIStringFeedbac.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall PublicShellFeedbackBroker::add_CaptureProcessed(
        PublicShellFeedbackBroker *this,
        struct IUnknown *a2,
        unsigned int *a3)
{
  int v5; // eax
  void (__fastcall ****StringFeedbackEngine)(_QWORD, __int64); // rax
  const char *v7; // r9
  __int64 v8; // rcx
  __int64 result; // rax
  int v10; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v12; // [rsp+38h] [rbp+10h] BYREF

  try
  {
    if ( !a2 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        379LL,
        (__int64)"shell\\twinui\\feedback\\lib\\publicfeedbackbroker.cpp",
        (const char *)0x80070057LL,
        v10);
    if ( !a3 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        380LL,
        (__int64)"shell\\twinui\\feedback\\lib\\publicfeedbackbroker.cpp",
        (const char *)0x80004003LL,
        v10);
    v12 = 0LL;
    v5 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))a2->QueryInterface)(
           a2,
           &GUID_b72baf4e_ecfe_4835_8f09_4973f7503317,
           &v12);
    if ( v5 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        383LL,
        (__int64)"shell\\twinui\\feedback\\lib\\publicfeedbackbroker.cpp",
        (const char *)(unsigned int)v5,
        v10);
    StringFeedbackEngine = PublicShellFeedbackBroker::GetOrCreateStringFeedbackEngine((__int64)this - 16);
    *a3 = ((__int64 (__fastcall *)(_QWORD, __int64))(**StringFeedbackEngine)[4])(*StringFeedbackEngine, v12);
    v8 = v12;
    if ( v12 )
    {
      v12 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x183,
                           (int)"shell\\twinui\\feedback\\lib\\publicfeedbackbroker.cpp",
                           v7);
  }
  return result;
}
