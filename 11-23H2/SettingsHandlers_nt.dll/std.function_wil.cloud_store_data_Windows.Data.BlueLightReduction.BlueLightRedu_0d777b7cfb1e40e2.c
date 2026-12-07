/*
 * XREFs of ??$?0V_lambda_afe60091c43ed97ea6525f763b68dadb_@@$0A@@?$function@$$A6A?AV?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@XZ@std@@QEAA@V_lambda_afe60091c43ed97ea6525f763b68dadb_@@@Z
 * Callers:
 *     ?_Init@?$_InitialTaskHandle@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@V_lambda_afe60091c43ed97ea6525f763b68dadb_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@Concurrency@@QEBAXU_TypeSelectorNoAsync@details@3@@Z
 * Callees:
 *     ??0_lambda_793992b49a688545ecd6f7dcc930ed22_@@QEAA@$$QEAV0@@Z
 *     ??1_Guard_type@?1???$_Global_new@V?$_Func_impl_no_alloc@V_lambda_0129554fc0a3e0f717a5f55c516ddcc7_@@V?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@$$V@std@@AEBV_lambda_0129554fc0a3e0f717a5f55c516ddcc7_@@@std@@YAPEAV?$_Func_impl_no_alloc@V_lambda_0129554fc0a3e0f717a5f55c516ddcc7_@@V?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@$$V@1@AEBV_lambda_0129554fc0a3e0f717a5f55c516ddcc7_@@@Z@QEAA@XZ
 *     ??1_lambda_c86cb25bdc39214cf78eec981cdcbdc4_@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall std::function<wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState> (void)>::function<wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState> (void)>(
        _QWORD *a1,
        _OWORD *a2)
{
  _QWORD *v4; // rdi
  void *v6[3]; // [rsp+20h] [rbp-28h] BYREF

  v6[1] = a1;
  v6[2] = a2;
  a1[7] = 0LL;
  v4 = operator new(224LL);
  v6[0] = v4;
  *v4 = &std::_Func_impl_no_alloc<_lambda_afe60091c43ed97ea6525f763b68dadb_,wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>,>::`vftable';
  *(_OWORD *)(v4 + 1) = *a2;
  *(_OWORD *)(v4 + 3) = a2[1];
  *((_BYTE *)v4 + 40) = *((_BYTE *)a2 + 32);
  _lambda_793992b49a688545ecd6f7dcc930ed22_::_lambda_793992b49a688545ecd6f7dcc930ed22_(
    (__int64)(v4 + 6),
    (__int64)a2 + 40);
  v6[0] = 0LL;
  `std::_Global_new<std::_Func_impl_no_alloc<_lambda_0129554fc0a3e0f717a5f55c516ddcc7_,wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskDesktop>,>,_lambda_0129554fc0a3e0f717a5f55c516ddcc7_ const &>'::`2'::_Guard_type::~_Guard_type(v6);
  a1[7] = v4;
  _lambda_c86cb25bdc39214cf78eec981cdcbdc4_::~_lambda_c86cb25bdc39214cf78eec981cdcbdc4_((_lambda_c86cb25bdc39214cf78eec981cdcbdc4_ *)((char *)a2 + 40));
  return a1;
}
