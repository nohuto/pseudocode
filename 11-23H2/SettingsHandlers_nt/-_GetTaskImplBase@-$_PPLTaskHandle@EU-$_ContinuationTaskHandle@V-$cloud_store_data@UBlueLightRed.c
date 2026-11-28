/*
 * XREFs of ?_GetTaskImplBase@?$_PPLTaskHandle@EU?$_ContinuationTaskHandle@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@XV?$function@$$A6AXV?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@Z@std@@U?$integral_constant@_N$0A@@4@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@Concurrency@@U_ContinuationTaskHandleBase@details@3@@details@Concurrency@@UEBA?AV?$shared_ptr@U_Task_impl_base@details@Concurrency@@@std@@XZ @ 0x180064D50
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0U?$_Task_impl@E@details@Concurrency@@$0A@@?$shared_ptr@U_Task_impl_base@details@Concurrency@@@std@@QEAA@AEBV?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@1@@Z @ 0x180058114 (--$-0U-$_Task_impl@E@details@Concurrency@@$0A@@-$shared_ptr@U_Task_impl_base@details@Concurrency.c)
 */

__int64 __fastcall Concurrency::details::_PPLTaskHandle<unsigned char,Concurrency::task<wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>>::_ContinuationTaskHandle<wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>,void,std::function<void (wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>)>,std::integral_constant<bool,0>,Concurrency::details::_TypeSelectorNoAsync>,Concurrency::details::_ContinuationTaskHandleBase>::_GetTaskImplBase(
        __int64 a1,
        _QWORD *a2)
{
  __int64 v2; // r8

  std::shared_ptr<Concurrency::details::_Task_impl_base>::shared_ptr<Concurrency::details::_Task_impl_base>(
    a2,
    (_QWORD *)(a1 + 40));
  return v2;
}
