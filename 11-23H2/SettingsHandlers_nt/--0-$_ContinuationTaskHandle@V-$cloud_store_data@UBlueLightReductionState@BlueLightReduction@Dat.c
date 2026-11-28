/*
 * XREFs of ??0?$_ContinuationTaskHandle@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@XV?$function@$$A6AXV?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@Z@std@@U?$integral_constant@_N$0A@@4@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@Concurrency@@QEAA@AEBV?$shared_ptr@U?$_Task_impl@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@details@Concurrency@@@std@@AEBV?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@4@AEBV?$function@$$A6AXV?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@Z@4@AEBVtask_continuation_context@2@W4_TaskInliningMode@details@2@@Z @ 0x18005D89C
 * Callers:
 *     ??$_ThenImpl@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@V?$function@$$A6AXV?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@Z@std@@@?$task@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@Concurrency@@AEBA?AV?$task@X@1@AEBV?$function@$$A6AXV?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@Z@std@@AEAU_ThenImplOptions@details@1@@Z @ 0x18005BD18 (--$_ThenImpl@V-$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@.c)
 * Callees:
 *     ??0?$shared_ptr@U?$_Task_impl@V?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@@details@Concurrency@@@std@@QEAA@AEBV01@@Z @ 0x1800328DC (--0-$shared_ptr@U-$_Task_impl@V-$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Window.c)
 *     ??0?$function@$$A6AXV?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@Z@std@@QEAA@AEBV01@@Z @ 0x18005DEDC (--0-$function@$$A6AXV-$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows.c)
 *     ??0_ContinuationTaskHandleBase@details@Concurrency@@QEAA@XZ @ 0x18005E98C (--0_ContinuationTaskHandleBase@details@Concurrency@@QEAA@XZ.c)
 *     ?_Resolve@_ContextCallback@details@Concurrency@@QEAAX_N@Z @ 0x18006537C (-_Resolve@_ContextCallback@details@Concurrency@@QEAAX_N@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Concurrency::task<wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>>::_ContinuationTaskHandle<wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>,void,std::function<void (wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>)>,std::integral_constant<bool,0>,Concurrency::details::_TypeSelectorNoAsync>::_ContinuationTaskHandle<wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>,void,std::function<void (wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>)>,std::integral_constant<bool,0>,Concurrency::details::_TypeSelectorNoAsync>(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3,
        __int64 a4,
        __int64 a5,
        int a6)
{
  Concurrency::details::_ContinuationTaskHandleBase::_ContinuationTaskHandleBase((Concurrency::details::_ContinuationTaskHandleBase *)a1);
  *(_QWORD *)a1 = &Concurrency::details::_PPLTaskHandle<unsigned char,Concurrency::task<wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>>::_ContinuationTaskHandle<wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>,void,std::function<void (wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>)>,std::integral_constant<bool,0>,Concurrency::details::_TypeSelectorNoAsync>,Concurrency::details::_ContinuationTaskHandleBase>::`vftable';
  std::shared_ptr<Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::SnapWindows>>>::shared_ptr<Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::SnapWindows>>>(
    (_QWORD *)(a1 + 40),
    a3);
  *(_QWORD *)a1 = &Concurrency::task<wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>>::_ContinuationTaskHandle<wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>,void,std::function<void (wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>)>,std::integral_constant<bool,0>,Concurrency::details::_TypeSelectorNoAsync>::`vftable';
  std::shared_ptr<Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::SnapWindows>>>::shared_ptr<Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::SnapWindows>>>(
    (_QWORD *)(a1 + 56),
    a2);
  std::function<void (wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>)>::function<void (wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>)>(
    a1 + 72,
    a4);
  *(_BYTE *)(a1 + 32) = 0;
  if ( a1 + 16 != a5 )
  {
    Concurrency::details::_ContextCallback::_Reset((Concurrency::details::_ContextCallback *)(a1 + 16));
    Concurrency::details::_ContextCallback::_Assign((Concurrency::details::_ContextCallback *)(a1 + 16), *(void **)a5);
  }
  *(_BYTE *)(a1 + 24) = *(_BYTE *)(a5 + 8);
  Concurrency::details::_ContextCallback::_Resolve(
    (Concurrency::details::_ContextCallback *)(a1 + 16),
    *(_BYTE *)(*a2 + 12LL));
  *(_DWORD *)(a1 + 36) = a6;
  return a1;
}
