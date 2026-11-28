/*
 * XREFs of ?_CancelInternal@?$task_completion_event@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@AEBA_NXZ @ 0x1802E5A58
 * Callers:
 *     ?set_exception@?$task_completion_event@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@QEBA_NVexception_ptr@std@@@Z @ 0x1802E62F8 (-set_exception@-$task_completion_event@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800380A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??$_Destroy_range@V?$allocator@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@std@@@std@@YAXPEAV?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@0@QEAV10@AEAV?$allocator@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@0@@Z @ 0x18003AFC4 (--$_Destroy_range@V-$allocator@V-$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18003B010 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?swap@?$vector@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@V?$allocator@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@@std@@QEAAXAEAV12@@Z @ 0x18010E4F8 (-swap@-$vector@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@V-$allocator@UBuffe.c)
 *     ?_Cancel@_Task_impl_base@details@Concurrency@@QEAA_N_N@Z @ 0x1801609C8 (-_Cancel@_Task_impl_base@details@Concurrency@@QEAA_N_N@Z.c)
 *     ?_CancelWithExceptionHolder@_Task_impl_base@details@Concurrency@@QEAA_NAEBV?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@_N@Z @ 0x1802E5B68 (-_CancelWithExceptionHolder@_Task_impl_base@details@Concurrency@@QEAA_NAEBV-$shared_ptr@U_Except.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Concurrency::task_completion_event<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>::_CancelInternal(
        __int64 **a1)
{
  __int64 *v2; // rbx
  __int64 v4; // rdi
  char v5; // r14
  __int64 v6; // rdx
  __int64 v7; // r15
  Concurrency::details::_Task_impl_base **i; // rbx
  Concurrency::details::_Task_impl_base *v9; // rcx
  __int128 v10; // [rsp+20h] [rbp-28h] BYREF
  __int64 v11; // [rsp+30h] [rbp-18h]

  v2 = *a1;
  if ( *((_BYTE *)*a1 + 137) )
    return 0;
  v10 = 0LL;
  v4 = 0LL;
  v11 = 0LL;
  v5 = 0;
  std::_Mutex_base::lock((std::_Mutex_base *)(v2 + 3));
  if ( !*((_BYTE *)*a1 + 137) )
  {
    *((_BYTE *)*a1 + 137) = 1;
    std::vector<Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent>::swap((__int64 *)&v10, *a1);
    v5 = 1;
    v4 = v11;
  }
  _Mtx_unlock((_Mtx_t)(v2 + 3));
  v7 = (*a1)[15];
  if ( v5 )
  {
    for ( i = (Concurrency::details::_Task_impl_base **)v10;
          i != *((Concurrency::details::_Task_impl_base ***)&v10 + 1);
          i += 2 )
    {
      v9 = *i;
      if ( v7 )
      {
        Concurrency::details::_Task_impl_base::_CancelWithExceptionHolder(v9, *a1 + 15);
      }
      else
      {
        LOBYTE(v6) = 1;
        Concurrency::details::_Task_impl_base::_Cancel(v9, v6);
      }
    }
  }
  if ( (_QWORD)v10 )
  {
    std::_Destroy_range<std::allocator<std::shared_ptr<Microsoft::Diagnostics::IMetricEventSettings>>>(
      v10,
      *((__int64 *)&v10 + 1));
    std::_Deallocate<16,0>((char *)v10, (v4 - v10) & 0xFFFFFFFFFFFFFFF0uLL);
  }
  return v5;
}
