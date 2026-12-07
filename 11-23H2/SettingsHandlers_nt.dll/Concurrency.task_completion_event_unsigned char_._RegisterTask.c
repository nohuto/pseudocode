/*
 * XREFs of ?_RegisterTask@?$task_completion_event@E@Concurrency@@AEAAXAEBV?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@@Z
 * Callers:
 *     ??$?0V?$task_completion_event@E@Concurrency@@@?$task@E@Concurrency@@QEAA@V?$task_completion_event@E@1@AEBVtask_options@1@@Z
 * Callees:
 *     ??$_Emplace_reallocate@AEBV?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@@?$vector@V?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@V?$allocator@V?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@@2@@std@@QEAAPEAV?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@1@QEAV21@AEBV21@@Z
 *     ??0?$shared_ptr@U?$_Task_impl@V?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@@details@Concurrency@@@std@@QEAA@AEBV01@@Z
 *     ?_CancelWithExceptionHolder@_Task_impl_base@details@Concurrency@@QEAA_NAEBV?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@_N@Z
 *     ?_FinalizeAndRunContinuations@?$_Task_impl@E@details@Concurrency@@QEAAXE@Z
 *     ?lock@_Mutex_base@std@@QEAAXXZ
 */

// Hidden C++ exception states: #wind=1
void __fastcall Concurrency::task_completion_event<unsigned char>::_RegisterTask(_QWORD **a1, __int64 *a2)
{
  int v4; // edi
  std::_Mutex_base *v5; // rbx
  __int64 v6; // r9
  _QWORD *v7; // rcx
  __int64 v8; // r9
  __int64 v9; // r8
  int v10; // edi

  v4 = 0;
  v5 = (std::_Mutex_base *)(*a1 + 3);
  std::_Mutex_base::lock(v5);
  v6 = (__int64)*a1;
  if ( (*a1)[14] )
  {
    v4 = 2;
  }
  else if ( *(_BYTE *)(v6 + 128) )
  {
    v4 = 1;
  }
  else
  {
    v7 = *(_QWORD **)(v6 + 8);
    if ( v7 == *(_QWORD **)(v6 + 16) )
    {
      std::vector<std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>>::_Emplace_reallocate<std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>> const &>(
        *a1,
        *(char **)(v6 + 8),
        a2);
    }
    else
    {
      std::shared_ptr<Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::SnapWindows>>>::shared_ptr<Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::SnapWindows>>>(
        v7,
        a2);
      *(_QWORD *)(v8 + 8) += 16LL;
    }
  }
  _Mtx_unlock(v5);
  v10 = v4 - 1;
  if ( v10 )
  {
    if ( v10 == 1 )
    {
      Concurrency::details::_Task_impl_base::_CancelWithExceptionHolder(*a2, (__int64)(*a1 + 14), v9);
    }
  }
  else
  {
    Concurrency::details::_Task_impl<unsigned char>::_FinalizeAndRunContinuations(
      (Concurrency::details::_Task_impl_base *)*a2,
      *((_BYTE *)*a1 + 104));
  }
}
