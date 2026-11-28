/*
 * XREFs of ?_RegisterTask@?$task_completion_event@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@AEAAXAEBV?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@@Z @ 0x1800FA780
 * Callers:
 *     ??$?0V?$task_completion_event@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@@?$task@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@QEAA@V?$task_completion_event@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@1@AEBVtask_options@1@@Z @ 0x1800FA9D4 (--$-0V-$task_completion_event@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurre.c)
 * Callees:
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x18001CAF0 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800435A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??$_Emplace_reallocate@AEBV?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@@?$vector@V?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@V?$allocator@V?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@@2@@std@@QEAAPEAV?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@1@QEAV21@AEBV21@@Z @ 0x1800FA85C (--$_Emplace_reallocate@AEBV-$shared_ptr@U-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Mi.c)
 *     ?_FinalizeAndRunContinuations@?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@QEAAXV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Z @ 0x1800FE6D4 (-_FinalizeAndRunContinuations@-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@s.c)
 *     ??$construct@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@AEBV12@@?$_Default_allocator_traits@V?$allocator@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@std@@@std@@SAXAEAV?$allocator@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@1@QEAV?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@1@AEBV31@@Z @ 0x1801405D8 (--$construct@V-$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@AEBV12@@-$_Default_allocator.c)
 *     ?_CancelWithExceptionHolder@_Task_impl_base@details@Concurrency@@QEAA_NAEBV?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@_N@Z @ 0x1802A81E8 (-_CancelWithExceptionHolder@_Task_impl_base@details@Concurrency@@QEAA_NAEBV-$shared_ptr@U_Except.c)
 */

// Hidden C++ exception states: #wind=1
int __fastcall Concurrency::task_completion_event<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>::_RegisterTask(
        __int64 *a1,
        _QWORD *a2)
{
  int v4; // edi
  std::_Mutex_base *v5; // rbx
  __int64 v6; // rcx
  __int64 v7; // rdx
  int result; // eax
  int v9; // edi
  __int64 v10; // rcx
  Concurrency::details::_Task_impl_base *v11; // r8
  _QWORD v12[3]; // [rsp+20h] [rbp-18h] BYREF

  v4 = 0;
  v5 = (std::_Mutex_base *)(*a1 + 24);
  std::_Mutex_base::lock(v5);
  v6 = *a1;
  if ( *(_QWORD *)(*a1 + 120) )
  {
    v4 = 2;
  }
  else if ( *(_BYTE *)(v6 + 136) )
  {
    v4 = 1;
  }
  else
  {
    v7 = *(_QWORD *)(v6 + 8);
    if ( v7 == *(_QWORD *)(v6 + 16) )
    {
      std::vector<std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>>::_Emplace_reallocate<std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>> const &>(
        v6,
        v7,
        a2);
    }
    else
    {
      std::_Default_allocator_traits<std::allocator<std::shared_ptr<Microsoft::Diagnostics::IForwarder>>>::construct<std::shared_ptr<Microsoft::Diagnostics::IForwarder>,std::shared_ptr<Microsoft::Diagnostics::IForwarder> const &>(
        v6,
        v7,
        a2);
      *(_QWORD *)(v10 + 8) += 16LL;
    }
  }
  result = _Mtx_unlock(v5);
  v9 = v4 - 1;
  if ( v9 )
  {
    if ( v9 == 1 )
      return Concurrency::details::_Task_impl_base::_CancelWithExceptionHolder(*a2, *a1 + 120);
  }
  else
  {
    std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
      v12,
      (_QWORD *)(*a1 + 104));
    return Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>::_FinalizeAndRunContinuations(v11);
  }
  return result;
}
