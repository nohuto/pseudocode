/*
 * XREFs of ?invoke@?$_PPLTaskHandle@EU?$_ContinuationTaskHandle@V?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@XV?$function@$$A6AXV?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@@Z@std@@U?$integral_constant@_N$0A@@4@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@V?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@@Concurrency@@U_ContinuationTaskHandleBase@details@3@@details@Concurrency@@UEBAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_Cancel@_Task_impl_base@details@Concurrency@@QEAA_N_N@Z
 *     ?_CancelWithExceptionHolder@_Task_impl_base@details@Concurrency@@QEAA_NAEBV?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@_N@Z
 *     ?_Continue@?$_ContinuationTaskHandle@V?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@XV?$function@$$A6AXV?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@@Z@std@@U?$integral_constant@_N$0A@@4@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@V?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@@Concurrency@@QEBAXU?$integral_constant@_N$0A@@std@@U_TypeSelectorNoAsync@details@3@@Z
 *     ?_TransitionedToStarted@?$_Task_impl@E@details@Concurrency@@QEAA_NXZ
 */

__int64 __fastcall Concurrency::details::_PPLTaskHandle<unsigned char,Concurrency::task<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskDesktop>>::_ContinuationTaskHandle<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskDesktop>,void,std::function<void (wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskDesktop>)>,std::integral_constant<bool,0>,Concurrency::details::_TypeSelectorNoAsync>,Concurrency::details::_ContinuationTaskHandleBase>::invoke(
        __int64 a1)
{
  Concurrency::details::_Task_impl_base **v2; // rdi
  __int64 v3; // r8
  _QWORD *v4; // rdx
  Concurrency::details::_Task_impl_base *v5; // rcx
  _QWORD *v7; // [rsp+48h] [rbp+10h]

  v2 = (Concurrency::details::_Task_impl_base **)(a1 + 40);
  v7 = (_QWORD *)(a1 + 40);
  if ( Concurrency::details::_Task_impl<unsigned char>::_TransitionedToStarted(*(_QWORD *)(a1 + 40)) )
  {
    Concurrency::task<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskDesktop>>::_ContinuationTaskHandle<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskDesktop>,void,std::function<void (wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskDesktop>)>,std::integral_constant<bool,0>,Concurrency::details::_TypeSelectorNoAsync>::_Continue(a1);
    return Concurrency::details::_TaskEventLogger::_LogTaskExecutionCompleted(*v7 + 352LL);
  }
  else
  {
    v4 = (_QWORD *)(*(_QWORD *)(a1 + 56) + 16LL);
    v5 = *v2;
    if ( *v4 )
    {
      return Concurrency::details::_Task_impl_base::_CancelWithExceptionHolder((__int64)v5, (__int64)v4, v3);
    }
    else
    {
      LOBYTE(v4) = 1;
      return Concurrency::details::_Task_impl_base::_Cancel(v5, (__int64)v4);
    }
  }
}
