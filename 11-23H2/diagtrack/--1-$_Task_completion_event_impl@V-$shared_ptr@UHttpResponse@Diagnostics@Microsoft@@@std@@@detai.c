/*
 * XREFs of ??1?$_Task_completion_event_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@QEAA@XZ @ 0x1800E8850
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj2@U?$_Task_completion_event_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@EEAAXXZ @ 0x18011FCA0 (-_Destroy@-$_Ref_count_obj2@U-$_Task_completion_event_impl@V-$shared_ptr@UHttpResponse@Diagnosti.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003AA00 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$_Destroy_range@V?$allocator@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@std@@@std@@YAXPEAV?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@0@QEAV10@AEAV?$allocator@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@0@@Z @ 0x18003AFC4 (--$_Destroy_range@V-$allocator@V-$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18003B010 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Cancel@_Task_impl_base@details@Concurrency@@QEAA_N_N@Z @ 0x180160318 (-_Cancel@_Task_impl_base@details@Concurrency@@QEAA_N_N@Z.c)
 */

void __fastcall Concurrency::details::_Task_completion_event_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>::~_Task_completion_event_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>(
        __int64 a1)
{
  Concurrency::details::_Task_impl_base **i; // rbx
  __int64 (__fastcall ***v3)(); // rcx
  __int64 (__fastcall ***v4)(); // rcx

  for ( i = *(Concurrency::details::_Task_impl_base ***)a1;
        i != *(Concurrency::details::_Task_impl_base ***)(a1 + 8);
        i += 2 )
  {
    Concurrency::details::_Task_impl_base::_Cancel(*i, 1);
  }
  v3 = *(__int64 (__fastcall ****)())(a1 + 128);
  if ( v3 )
    std::_Ref_count_base::_Decref(v3);
  v4 = *(__int64 (__fastcall ****)())(a1 + 112);
  if ( v4 )
    std::_Ref_count_base::_Decref(v4);
  _Mtx_destroy_in_situ((_Mtx_t)(a1 + 24));
  if ( *(_QWORD *)a1 )
  {
    std::_Destroy_range<std::allocator<std::shared_ptr<Microsoft::Diagnostics::IMetricEventSettings>>>(
      *(_QWORD *)a1,
      *(_QWORD *)(a1 + 8));
    std::_Deallocate<16,0>(*(char **)a1, (*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) & 0xFFFFFFFFFFFFFFF0uLL);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
