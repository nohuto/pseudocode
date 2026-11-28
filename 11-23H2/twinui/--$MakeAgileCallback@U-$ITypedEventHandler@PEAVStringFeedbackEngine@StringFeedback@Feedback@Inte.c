/*
 * XREFs of ??$MakeAgileCallback@U?$ITypedEventHandler@PEAVStringFeedbackEngine@StringFeedback@Feedback@Internal@Windows@@PEAVStringFeedbackItem@2345@@Foundation@Windows@@V_lambda_28acb87489551a820b16ad4caa530280_@@@wil@@YA?AV?$ComPtr@U?$ITypedEventHandler@PEAVStringFeedbackEngine@StringFeedback@Feedback@Internal@Windows@@PEAVStringFeedbackItem@2345@@Foundation@Windows@@@WRL@Microsoft@@$$QEAV_lambda_28acb87489551a820b16ad4caa530280_@@@Z @ 0x18025EDBC
 * Callers:
 *     ?AddCaptureProcessedEventHandler@StringFeedbackEngineExternal@@UEAAKPEAUICaptureProcessedEventHandler@@@Z @ 0x18025F710 (-AddCaptureProcessedEventHandler@StringFeedbackEngineExternal@@UEAAKPEAUICaptureProcessedEventHa.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A818 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0?$DelegateInvokeHelper@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$ITypedEventHandler@PEAVStringFeedbackEngine@StringFeedback@Feedback@Internal@Windows@@PEAVStringFeedbackItem@2345@@Foundation@Windows@@VFtmBase@23@@WRL@Microsoft@@V_lambda_28acb87489551a820b16ad4caa530280_@@$0?0PEAUIStringFeedbackEngine@StringFeedback@Feedback@Internal@Windows@@PEAUIStringFeedbackItem@6789@@?$DelegateArgTraits@P8?$ITypedEventHandler_impl@U?$AggregateType@PEAVStringFeedbackEngine@StringFeedback@Feedback@Internal@Windows@@PEAUIStringFeedbackEngine@2345@@Internal@Foundation@Windows@@U?$AggregateType@PEAVStringFeedbackItem@StringFeedback@Feedback@Internal@Windows@@PEAUIStringFeedbackItem@2345@@234@@Foundation@Windows@@EAAJPEAUIStringFeedbackEngine@StringFeedback@Feedback@Internal@3@PEAUIStringFeedbackItem@5673@@Z@Details@WRL@Microsoft@@QEAA@$$QEAV_lambda_28acb87489551a820b16ad4caa530280_@@@Z @ 0x18025F16C (--0-$DelegateInvokeHelper@U-$Implements@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$_ea_18025F16C.c)
 *     ?_Throw_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1802602E0 (-_Throw_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall wil::MakeAgileCallback<Windows::Foundation::ITypedEventHandler<Windows::Internal::Feedback::StringFeedback::StringFeedbackEngine *,Windows::Internal::Feedback::StringFeedback::StringFeedbackItem *>,_lambda_28acb87489551a820b16ad4caa530280_>(
        _QWORD *a1,
        __int64 a2)
{
  void *v4; // rax
  const char *v5; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v4 = operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
    v4 = (void *)Microsoft::WRL::Details::DelegateArgTraits<long (Windows::Foundation::ITypedEventHandler_impl<Windows::Foundation::Internal::AggregateType<Windows::Internal::Feedback::StringFeedback::StringFeedbackEngine *,Windows::Internal::Feedback::StringFeedback::IStringFeedbackEngine *>,Windows::Foundation::Internal::AggregateType<Windows::Internal::Feedback::StringFeedback::StringFeedbackItem *,Windows::Internal::Feedback::StringFeedback::IStringFeedbackItem *>>::*)(Windows::Internal::Feedback::StringFeedback::IStringFeedbackEngine *,Windows::Internal::Feedback::StringFeedback::IStringFeedbackItem *)>::DelegateInvokeHelper<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Feedback::StringFeedback::StringFeedbackEngine *,Windows::Internal::Feedback::StringFeedback::StringFeedbackItem *>,Microsoft::WRL::FtmBase>,_lambda_28acb87489551a820b16ad4caa530280_,-1,Windows::Internal::Feedback::StringFeedback::IStringFeedbackEngine *,Windows::Internal::Feedback::StringFeedback::IStringFeedbackItem *>::DelegateInvokeHelper<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Feedback::StringFeedback::StringFeedbackEngine *,Windows::Internal::Feedback::StringFeedback::StringFeedbackItem *>,Microsoft::WRL::FtmBase>,_lambda_28acb87489551a820b16ad4caa530280_,-1,Windows::Internal::Feedback::StringFeedback::IStringFeedbackEngine *,Windows::Internal::Feedback::StringFeedback::IStringFeedbackItem *>(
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
