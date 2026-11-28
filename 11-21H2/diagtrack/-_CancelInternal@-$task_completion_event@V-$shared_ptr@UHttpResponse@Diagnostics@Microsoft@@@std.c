/*
 * XREFs of ?_CancelInternal@?$task_completion_event@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@AEBA_NXZ @ 0x1802A810C
 * Callers:
 *     ?set_exception@?$task_completion_event@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@QEBA_NVexception_ptr@std@@@Z @ 0x1802A8978 (-set_exception@-$task_completion_event@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@.c)
 * Callees:
 *     ?_Tidy@?$vector@V?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAXXZ @ 0x18001CD90 (-_Tidy@-$vector@V-$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shar.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800435A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?_Cancel@_Task_impl_base@details@Concurrency@@QEAA_N_N@Z @ 0x1800FEABC (-_Cancel@_Task_impl_base@details@Concurrency@@QEAA_N_N@Z.c)
 *     ?swap@?$vector@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@V?$allocator@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@@std@@QEAAXAEAV12@@Z @ 0x180158590 (-swap@-$vector@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@V-$allocator@UBuffe.c)
 *     ?_CancelWithExceptionHolder@_Task_impl_base@details@Concurrency@@QEAA_NAEBV?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@_N@Z @ 0x1802A81E8 (-_CancelWithExceptionHolder@_Task_impl_base@details@Concurrency@@QEAA_NAEBV-$shared_ptr@U_Except.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Concurrency::task_completion_event<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>::_CancelInternal(
        __int64 **a1)
{
  __int64 *v2; // rbx
  char v4; // si
  __int64 v5; // rdx
  __int64 v6; // rbp
  Concurrency::details::_Task_impl_base **i; // rbx
  Concurrency::details::_Task_impl_base *v8; // rcx
  __int128 v9; // [rsp+20h] [rbp-28h] BYREF
  __int64 v10; // [rsp+30h] [rbp-18h]

  v2 = *a1;
  if ( *((_BYTE *)*a1 + 137) )
    return 0;
  v9 = 0LL;
  v10 = 0LL;
  v4 = 0;
  std::_Mutex_base::lock((std::_Mutex_base *)(v2 + 3));
  if ( !*((_BYTE *)*a1 + 137) )
  {
    *((_BYTE *)*a1 + 137) = 1;
    std::vector<Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent>::swap((__int64 *)&v9, *a1);
    v4 = 1;
  }
  _Mtx_unlock((_Mtx_t)(v2 + 3));
  v6 = (*a1)[15];
  if ( v4 )
  {
    for ( i = (Concurrency::details::_Task_impl_base **)v9;
          i != *((Concurrency::details::_Task_impl_base ***)&v9 + 1);
          i += 2 )
    {
      v8 = *i;
      if ( v6 )
      {
        Concurrency::details::_Task_impl_base::_CancelWithExceptionHolder(v8, *a1 + 15);
      }
      else
      {
        LOBYTE(v5) = 1;
        Concurrency::details::_Task_impl_base::_Cancel(v8, v5);
      }
    }
  }
  std::vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef const>>::_Tidy((__int64)&v9);
  return v4;
}
