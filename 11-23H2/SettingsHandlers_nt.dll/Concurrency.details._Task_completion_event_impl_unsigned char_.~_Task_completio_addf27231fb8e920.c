/*
 * XREFs of ??1?$_Task_completion_event_impl@E@details@Concurrency@@QEAA@XZ
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj2@U?$_Task_completion_event_impl@E@details@Concurrency@@@std@@EEAAXXZ
 * Callees:
 *     ?_Cancel@_Task_impl_base@details@Concurrency@@QEAA_N_N@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Tidy@?$vector@V?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@V?$allocator@V?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@@2@@std@@AEAAXXZ
 */

void __fastcall Concurrency::details::_Task_completion_event_impl<unsigned char>::~_Task_completion_event_impl<unsigned char>(
        __int64 a1,
        __int64 a2)
{
  Concurrency::details::_Task_impl_base **i; // rbx
  std::_Ref_count_base *v4; // rcx

  for ( i = *(Concurrency::details::_Task_impl_base ***)a1;
        i != *(Concurrency::details::_Task_impl_base ***)(a1 + 8);
        i += 2 )
  {
    LOBYTE(a2) = 1;
    Concurrency::details::_Task_impl_base::_Cancel(*i, a2);
  }
  v4 = *(std::_Ref_count_base **)(a1 + 120);
  if ( v4 )
  {
    std::_Ref_count_base::_Decref(v4);
  }
  _Mtx_destroy_in_situ((_Mtx_t)(a1 + 24));
  std::vector<std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>>::_Tidy(a1);
}
