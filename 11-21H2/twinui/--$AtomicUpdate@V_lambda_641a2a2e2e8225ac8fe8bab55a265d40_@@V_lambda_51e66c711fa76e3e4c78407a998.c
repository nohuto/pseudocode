/*
 * XREFs of ??$AtomicUpdate@V_lambda_641a2a2e2e8225ac8fe8bab55a265d40_@@V_lambda_51e66c711fa76e3e4c78407a998b897b_@@@AtomicUpdates@detail@XWinRT@@SAJPEAIAEBV_lambda_641a2a2e2e8225ac8fe8bab55a265d40_@@AEBV_lambda_51e66c711fa76e3e4c78407a998b897b_@@@Z @ 0x180240318
 * Callers:
 *     ??$Do@V_lambda_d4e70288cc966916b4f5ca2cd245faed_@@V_lambda_51e66c711fa76e3e4c78407a998b897b_@@@?$InvalidationChecker@V?$Vector@PEAVFeedbackItem@Feedback@Internal@Windows@@U?$DefaultEqualityPredicate@PEAVFeedbackItem@Feedback@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVFeedbackItem@Feedback@Internal@Windows@@@3674@U?$VectorOptions@PEAVFeedbackItem@Feedback@Internal@Windows@@$0A@$00$0A@@3674@@Internal@Collections@Foundation@Windows@@UIntVersionTag@XWinRT@@@detail@XWinRT@@QEAAJPEAV?$Vector@PEAVFeedbackItem@Feedback@Internal@Windows@@U?$DefaultEqualityPredicate@PEAVFeedbackItem@Feedback@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVFeedbackItem@Feedback@Internal@Windows@@@3674@U?$VectorOptions@PEAVFeedbackItem@Feedback@Internal@Windows@@$0A@$00$0A@@3674@@Internal@Collections@Foundation@Windows@@AEBV_lambda_d4e70288cc966916b4f5ca2cd245faed_@@AEBV_lambda_51e66c711fa76e3e4c78407a998b897b_@@@Z @ 0x1802407F0 (--$Do@V_lambda_d4e70288cc966916b4f5ca2cd245faed_@@V_lambda_51e66c711fa76e3e4c78407a998b897b_@@@-.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??R_lambda_51e66c711fa76e3e4c78407a998b897b_@@QEBAXXZ @ 0x18024151C (--R_lambda_51e66c711fa76e3e4c78407a998b897b_@@QEBAXXZ.c)
 */

__int64 __fastcall XWinRT::detail::AtomicUpdates::AtomicUpdate<_lambda_641a2a2e2e8225ac8fe8bab55a265d40_,_lambda_51e66c711fa76e3e4c78407a998b897b_>(
        volatile signed __int32 *a1,
        __int64 a2,
        __int64 a3)
{
  unsigned __int32 v3; // edi
  int v7; // eax
  __int64 v8; // r8
  __int64 v9; // rdx
  bool v10; // zf
  signed __int32 v11; // eax

  v3 = *a1;
  while ( 1 )
  {
    v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD))(**(_QWORD **)(**(_QWORD **)a2 + 64LL)
                                                                           + 128LL))(
           *(_QWORD *)(**(_QWORD **)a2 + 64LL),
           v3,
           **(unsigned int **)(a2 + 8),
           **(_QWORD **)(a2 + 16),
           **(_QWORD **)(a2 + 24));
    v8 = (unsigned int)v7;
    if ( v7 < 0 )
      break;
    v9 = v3 + ***(_DWORD ***)(a2 + 24);
    v11 = _InterlockedCompareExchange(a1, v9, v3);
    v10 = v3 == v11;
    v3 = v11;
    if ( v10 )
      break;
    _lambda_51e66c711fa76e3e4c78407a998b897b_::operator()(a3, v9, v8);
  }
  return (unsigned int)v8;
}
