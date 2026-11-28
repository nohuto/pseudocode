/*
 * XREFs of ??$?0U?$_Task_impl@E@details@Concurrency@@$0A@@?$shared_ptr@U_Task_impl_base@details@Concurrency@@@std@@QEAA@AEBV?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@1@@Z @ 0x180058114
 * Callers:
 *     ?_GetTaskImplBase@?$_PPLTaskHandle@EU?$_ContinuationTaskHandle@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@XV?$function@$$A6AXV?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@Z@std@@U?$integral_constant@_N$0A@@4@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@Concurrency@@U_ContinuationTaskHandleBase@details@3@@details@Concurrency@@UEBA?AV?$shared_ptr@U_Task_impl_base@details@Concurrency@@@std@@XZ @ 0x180064D50 (-_GetTaskImplBase@-$_PPLTaskHandle@EU-$_ContinuationTaskHandle@V-$cloud_store_data@UBlueLightRed.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::shared_ptr<Concurrency::details::_Task_impl_base>::shared_ptr<Concurrency::details::_Task_impl_base>(
        _QWORD *a1,
        _QWORD *a2)
{
  __int64 v2; // rax

  *a1 = 0LL;
  a1[1] = 0LL;
  v2 = a2[1];
  if ( v2 )
    _InterlockedIncrement((volatile signed __int32 *)(v2 + 8));
  *a1 = *a2;
  a1[1] = a2[1];
  return a1;
}
