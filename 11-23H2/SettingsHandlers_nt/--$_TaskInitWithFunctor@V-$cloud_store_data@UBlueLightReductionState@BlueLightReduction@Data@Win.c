/*
 * XREFs of ??$_TaskInitWithFunctor@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@V_lambda_afe60091c43ed97ea6525f763b68dadb_@@@?$task@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@Concurrency@@AEAAXAEBV_lambda_afe60091c43ed97ea6525f763b68dadb_@@@Z @ 0x18005BBB0
 * Callers:
 *     ??$?0V_lambda_afe60091c43ed97ea6525f763b68dadb_@@@?$task@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@Concurrency@@QEAA@V_lambda_afe60091c43ed97ea6525f763b68dadb_@@@Z @ 0x180058338 (--$-0V_lambda_afe60091c43ed97ea6525f763b68dadb_@@@-$task@V-$cloud_store_data@UBlueLightReduction.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000D3A4 (--2@YAPEAX_K@Z.c)
 *     ??0?$shared_ptr@U?$_Task_impl@V?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@@details@Concurrency@@@std@@QEAA@AEBV01@@Z @ 0x1800328DC (--0-$shared_ptr@U-$_Task_impl@V-$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Window.c)
 *     ??0_lambda_0129554fc0a3e0f717a5f55c516ddcc7_@@QEAA@AEBV0@@Z @ 0x18005D78C (--0_lambda_0129554fc0a3e0f717a5f55c516ddcc7_@@QEAA@AEBV0@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Concurrency::task<wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>>::_TaskInitWithFunctor<wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>,_lambda_afe60091c43ed97ea6525f763b68dadb_>(
        _QWORD *a1,
        const struct _lambda_0129554fc0a3e0f717a5f55c516ddcc7_ *a2)
{
  __int64 i; // r8
  __int64 v5; // rdi
  _QWORD *v6; // rbx

  for ( i = 0LL; i < 2; ++i )
    *(_BYTE *)(*a1 + i + 12) = 0;
  Concurrency::details::_TaskEventLogger::_LogScheduleTask((Concurrency::details::_TaskEventLogger *)(*a1 + 352LL), 0);
  v5 = *a1;
  v6 = operator new(0xF0uLL);
  *v6 = &Concurrency::details::_PPLTaskHandle<wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>,Concurrency::task<wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>>::_InitialTaskHandle<wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>,_lambda_afe60091c43ed97ea6525f763b68dadb_,Concurrency::details::_TypeSelectorNoAsync>,Concurrency::details::_TaskProcHandle>::`vftable';
  std::shared_ptr<Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::SnapWindows>>>::shared_ptr<Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::SnapWindows>>>(
    v6 + 1,
    a1);
  *v6 = &Concurrency::task<wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>>::_InitialTaskHandle<wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>,_lambda_afe60091c43ed97ea6525f763b68dadb_,Concurrency::details::_TypeSelectorNoAsync>::`vftable';
  _lambda_0129554fc0a3e0f717a5f55c516ddcc7_::_lambda_0129554fc0a3e0f717a5f55c516ddcc7_(
    (_lambda_0129554fc0a3e0f717a5f55c516ddcc7_ *)(v6 + 3),
    a2);
  return Concurrency::details::_Task_impl_base::_ScheduleTask(v5, v6, 0LL);
}
