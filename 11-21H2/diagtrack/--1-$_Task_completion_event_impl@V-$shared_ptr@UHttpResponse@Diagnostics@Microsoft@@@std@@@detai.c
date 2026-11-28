/*
 * XREFs of ??1?$_Task_completion_event_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@QEAA@XZ @ 0x1800FF274
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj2@U?$_Task_completion_event_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@EEAAXXZ @ 0x180168740 (-_Destroy@-$_Ref_count_obj2@U-$_Task_completion_event_impl@V-$shared_ptr@UHttpResponse@Diagnosti.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800331C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Cancel@_Task_impl_base@details@Concurrency@@QEAA_N_N@Z @ 0x1800FEABC (-_Cancel@_Task_impl_base@details@Concurrency@@QEAA_N_N@Z.c)
 */

void __fastcall Concurrency::details::_Task_completion_event_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>::~_Task_completion_event_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>(
        __int64 a1,
        __int64 a2)
{
  Concurrency::details::_Task_impl_base **i; // rbx
  std::_Ref_count_base *v4; // rcx
  std::_Ref_count_base *v5; // rcx

  for ( i = *(Concurrency::details::_Task_impl_base ***)a1;
        i != *(Concurrency::details::_Task_impl_base ***)(a1 + 8);
        i += 2 )
  {
    LOBYTE(a2) = 1;
    Concurrency::details::_Task_impl_base::_Cancel(*i, a2);
  }
  v4 = *(std::_Ref_count_base **)(a1 + 128);
  if ( v4 )
    std::_Ref_count_base::_Decref(v4);
  v5 = *(std::_Ref_count_base **)(a1 + 112);
  if ( v5 )
    std::_Ref_count_base::_Decref(v5);
  _Mtx_destroy_in_situ((_Mtx_t)(a1 + 24));
  std::vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef const>>::_Tidy(a1);
}
