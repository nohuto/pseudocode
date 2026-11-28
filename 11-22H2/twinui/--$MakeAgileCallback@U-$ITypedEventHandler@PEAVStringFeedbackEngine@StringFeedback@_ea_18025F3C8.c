/*
 * XREFs of ??$MakeAgileCallback@U?$ITypedEventHandler@PEAVStringFeedbackEngine@StringFeedback@Feedback@Internal@Windows@@_N@Foundation@Windows@@V_lambda_0729d2b71d9e8b03406be0143ca113e6_@@@wil@@YA?AV?$ComPtr@U?$ITypedEventHandler@PEAVStringFeedbackEngine@StringFeedback@Feedback@Internal@Windows@@_N@Foundation@Windows@@@WRL@Microsoft@@$$QEAV_lambda_0729d2b71d9e8b03406be0143ca113e6_@@@Z @ 0x18025F3C8
 * Callers:
 *     ?AddCaptureProcessingEventHandler@StringFeedbackEngineExternal@@UEAAKPEAUICaptureProcessingEventHandler@@@Z @ 0x18025FE20 (-AddCaptureProcessingEventHandler@StringFeedbackEngineExternal@@UEAAKPEAUICaptureProcessingEvent.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A968 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0?$DelegateInvokeHelper@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$ITypedEventHandler@PEAVStringFeedbackEngine@StringFeedback@Feedback@Internal@Windows@@_N@Foundation@Windows@@VFtmBase@23@@WRL@Microsoft@@V_lambda_0729d2b71d9e8b03406be0143ca113e6_@@$0?0PEAUIStringFeedbackEngine@StringFeedback@Feedback@Internal@Windows@@E@?$DelegateArgTraits@P8?$ITypedEventHandler_impl@U?$AggregateType@PEAVStringFeedbackEngine@StringFeedback@Feedback@Internal@Windows@@PEAUIStringFeedbackEngine@2345@@Internal@Foundation@Windows@@U?$AggregateType@_NE@234@@Foundation@Windows@@EAAJPEAUIStringFeedbackEngine@StringFeedback@Feedback@Internal@3@E@Z@Details@WRL@Microsoft@@QEAA@$$QEAV_lambda_0729d2b71d9e8b03406be0143ca113e6_@@@Z @ 0x18025F78C (--0-$DelegateInvokeHelper@U-$Implements@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$_ea_18025F78C.c)
 *     ?_Throw_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180260850 (-_Throw_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall wil::MakeAgileCallback<Windows::Foundation::ITypedEventHandler<Windows::Internal::Feedback::StringFeedback::StringFeedbackEngine *,bool>,_lambda_0729d2b71d9e8b03406be0143ca113e6_>(
        _QWORD *a1,
        __int64 a2)
{
  void *v4; // rax
  const char *v5; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v4 = operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
    v4 = (void *)Microsoft::WRL::Details::DelegateArgTraits<long (Windows::Foundation::ITypedEventHandler_impl<Windows::Foundation::Internal::AggregateType<Windows::Internal::Feedback::StringFeedback::StringFeedbackEngine *,Windows::Internal::Feedback::StringFeedback::IStringFeedbackEngine *>,Windows::Foundation::Internal::AggregateType<bool,unsigned char>>::*)(Windows::Internal::Feedback::StringFeedback::IStringFeedbackEngine *,unsigned char)>::DelegateInvokeHelper<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Feedback::StringFeedback::StringFeedbackEngine *,bool>,Microsoft::WRL::FtmBase>,_lambda_0729d2b71d9e8b03406be0143ca113e6_,-1,Windows::Internal::Feedback::StringFeedback::IStringFeedbackEngine *,unsigned char>::DelegateInvokeHelper<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Feedback::StringFeedback::StringFeedbackEngine *,bool>,Microsoft::WRL::FtmBase>,_lambda_0729d2b71d9e8b03406be0143ca113e6_,-1,Windows::Internal::Feedback::StringFeedback::IStringFeedbackEngine *,unsigned char>(
                   v4,
                   a2);
  *a1 = v4;
  if ( !v4 )
    wil::details::in1diag3::_Throw_NullAlloc(
      retaddr,
      (void *)0x53,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/wrl.h",
      v5);
  return a1;
}
