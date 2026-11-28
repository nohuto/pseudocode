/*
 * XREFs of ??R_lambda_51e66c711fa76e3e4c78407a998b897b_@@QEBA@XZ @ 0x180258154
 * Callers:
 *     ??$AtomicUpdate@V_lambda_641a2a2e2e8225ac8fe8bab55a265d40_@@V_lambda_51e66c711fa76e3e4c78407a998b897b_@@@AtomicUpdates@detail@XWinRT@@SAJPEAIAEBV_lambda_641a2a2e2e8225ac8fe8bab55a265d40_@@AEBV_lambda_51e66c711fa76e3e4c78407a998b897b_@@@Z @ 0x180257194 (--$AtomicUpdate@V_lambda_641a2a2e2e8225ac8fe8bab55a265d40_@@V_lambda_51e66c711fa76e3e4c78407a998.c)
 *     ??$Do@V_lambda_d4e70288cc966916b4f5ca2cd245faed_@@V_lambda_51e66c711fa76e3e4c78407a998b897b_@@@?$InvalidationChecker@V?$Vector@PEAVFeedbackItem@Feedback@Internal@Windows@@U?$DefaultEqualityPredicate@PEAVFeedbackItem@Feedback@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVFeedbackItem@Feedback@Internal@Windows@@@3674@U?$VectorOptions@PEAVFeedbackItem@Feedback@Internal@Windows@@$0A@$00$0A@@3674@@Internal@Collections@Foundation@Windows@@UIntVersionTag@XWinRT@@@detail@XWinRT@@QEAAJPEAV?$Vector@PEAVFeedbackItem@Feedback@Internal@Windows@@U?$DefaultEqualityPredicate@PEAVFeedbackItem@Feedback@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVFeedbackItem@Feedback@Internal@Windows@@@3674@U?$VectorOptions@PEAVFeedbackItem@Feedback@Internal@Windows@@$0A@$00$0A@@3674@@Internal@Collections@Foundation@Windows@@AEBV_lambda_d4e70288cc966916b4f5ca2cd245faed_@@AEBV_lambda_51e66c711fa76e3e4c78407a998b897b_@@@Z @ 0x180257598 (--$Do@V_lambda_d4e70288cc966916b4f5ca2cd245faed_@@V_lambda_51e66c711fa76e3e4c78407a998b897b_@@@-.c)
 *     ?GetMany@?$SimpleVectorView@PEAVFeedbackItem@Feedback@Internal@Windows@@V?$Vector@PEAVFeedbackItem@Feedback@Internal@Windows@@U?$DefaultEqualityPredicate@PEAVFeedbackItem@Feedback@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVFeedbackItem@Feedback@Internal@Windows@@@3674@U?$VectorOptions@PEAVFeedbackItem@Feedback@Internal@Windows@@$0A@$00$0A@@3674@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVFeedbackItem@Feedback@Internal@Windows@@@3674@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAJIIPEAPEAUIFeedbackItem@Feedback@25@PEAI@Z @ 0x180258EF0 (-GetMany@-$SimpleVectorView@PEAVFeedbackItem@Feedback@Internal@Windows@@V-$Vector@PEAVFeedbackIt.c)
 * Callees:
 *     ??$Destroy@UIFeedbackItem@Feedback@Internal@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIFeedbackItem@Feedback@Internal@Windows@@@Z @ 0x180109818 (--$Destroy@UIFeedbackItem@Feedback@Internal@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAU.c)
 */

_DWORD **__fastcall _lambda_51e66c711fa76e3e4c78407a998b897b_::operator()(_QWORD **a1)
{
  _DWORD **result; // rax
  __int64 v2; // rsi
  _DWORD *v4; // rdx

  result = (_DWORD **)*a1;
  v2 = 0LL;
  v4 = (_DWORD *)**a1;
  if ( *v4 )
  {
    do
    {
      XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Internal::Feedback::IFeedbackItem>((__int64 *)(*a1[1] + 8 * v2));
      result = (_DWORD **)*a1;
      *(_QWORD *)(*a1[1] + 8 * v2) = 0LL;
      v2 = (unsigned int)(v2 + 1);
      v4 = *result;
    }
    while ( (unsigned int)v2 < **result );
  }
  *v4 = 0;
  return result;
}
