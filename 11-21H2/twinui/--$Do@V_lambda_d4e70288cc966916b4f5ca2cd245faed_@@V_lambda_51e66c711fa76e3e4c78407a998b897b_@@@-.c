/*
 * XREFs of ??$Do@V_lambda_d4e70288cc966916b4f5ca2cd245faed_@@V_lambda_51e66c711fa76e3e4c78407a998b897b_@@@?$InvalidationChecker@V?$Vector@PEAVFeedbackItem@Feedback@Internal@Windows@@U?$DefaultEqualityPredicate@PEAVFeedbackItem@Feedback@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVFeedbackItem@Feedback@Internal@Windows@@@3674@U?$VectorOptions@PEAVFeedbackItem@Feedback@Internal@Windows@@$0A@$00$0A@@3674@@Internal@Collections@Foundation@Windows@@UIntVersionTag@XWinRT@@@detail@XWinRT@@QEAAJPEAV?$Vector@PEAVFeedbackItem@Feedback@Internal@Windows@@U?$DefaultEqualityPredicate@PEAVFeedbackItem@Feedback@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVFeedbackItem@Feedback@Internal@Windows@@@3674@U?$VectorOptions@PEAVFeedbackItem@Feedback@Internal@Windows@@$0A@$00$0A@@3674@@Internal@Collections@Foundation@Windows@@AEBV_lambda_d4e70288cc966916b4f5ca2cd245faed_@@AEBV_lambda_51e66c711fa76e3e4c78407a998b897b_@@@Z @ 0x1802407F0
 * Callers:
 *     ?GetMany@?$SimpleVectorIterator@PEAVFeedbackItem@Feedback@Internal@Windows@@V?$Vector@PEAVFeedbackItem@Feedback@Internal@Windows@@U?$DefaultEqualityPredicate@PEAVFeedbackItem@Feedback@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVFeedbackItem@Feedback@Internal@Windows@@@3674@U?$VectorOptions@PEAVFeedbackItem@Feedback@Internal@Windows@@$0A@$00$0A@@3674@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVFeedbackItem@Feedback@Internal@Windows@@@3674@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUIFeedbackItem@Feedback@25@PEAI@Z @ 0x1802424D0 (-GetMany@-$SimpleVectorIterator@PEAVFeedbackItem@Feedback@Internal@Windows@@V-$Vector@PEAVFeedba.c)
 * Callees:
 *     ??$AtomicUpdate@V_lambda_641a2a2e2e8225ac8fe8bab55a265d40_@@V_lambda_51e66c711fa76e3e4c78407a998b897b_@@@AtomicUpdates@detail@XWinRT@@SAJPEAIAEBV_lambda_641a2a2e2e8225ac8fe8bab55a265d40_@@AEBV_lambda_51e66c711fa76e3e4c78407a998b897b_@@@Z @ 0x180240318 (--$AtomicUpdate@V_lambda_641a2a2e2e8225ac8fe8bab55a265d40_@@V_lambda_51e66c711fa76e3e4c78407a998.c)
 *     ??R_lambda_51e66c711fa76e3e4c78407a998b897b_@@QEBAXXZ @ 0x18024151C (--R_lambda_51e66c711fa76e3e4c78407a998b897b_@@QEBAXXZ.c)
 */

__int64 __fastcall XWinRT::detail::InvalidationChecker<Windows::Foundation::Collections::Internal::Vector<Windows::Internal::Feedback::FeedbackItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Internal::Feedback::FeedbackItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Feedback::FeedbackItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::Internal::Feedback::FeedbackItem *,0,1,0>>,XWinRT::IntVersionTag>::Do<_lambda_d4e70288cc966916b4f5ca2cd245faed_,_lambda_51e66c711fa76e3e4c78407a998b897b_>(
        unsigned int *a1,
        __int64 a2,
        __int64 *a3,
        __int64 a4)
{
  unsigned int v4; // ebx
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // r8
  int v11; // eax
  __int64 v12; // rdx
  __int64 v13; // r8
  _QWORD v15[5]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v16; // [rsp+50h] [rbp+8h] BYREF

  v4 = *a1;
  if ( (*a1 & 0x80000000) == 0 )
  {
    v8 = *a3;
    v15[0] = &v16;
    v15[1] = a3[1];
    v15[2] = a3[2];
    v9 = a3[3];
    v10 = a3[4];
    v16 = v8;
    v15[3] = v9;
    v11 = XWinRT::detail::AtomicUpdates::AtomicUpdate<_lambda_641a2a2e2e8225ac8fe8bab55a265d40_,_lambda_51e66c711fa76e3e4c78407a998b897b_>(
            (volatile signed __int32 *)(v8 + 72),
            (__int64)v15,
            v10);
    v4 = v11;
    if ( a1[1] != *(_DWORD *)(a2 + 120) )
    {
      *a1 = -2147483636;
      if ( v11 < 0 )
      {
        RoTransformError((unsigned int)v11, 2147483660LL, 0LL);
      }
      else
      {
        RoOriginateError(2147483660LL, 0LL);
        _lambda_51e66c711fa76e3e4c78407a998b897b_::operator()(a4, v12, v13);
      }
      return (unsigned int)-2147483636;
    }
  }
  else
  {
    RoOriginateError(v4, 0LL);
  }
  return v4;
}
