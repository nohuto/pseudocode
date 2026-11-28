/*
 * XREFs of ?_CancelInternal@?$task_completion_event@E@Concurrency@@AEBA_NXZ @ 0x1800E77A0
 * Callers:
 *     ??$_WhenAllContinuationWrapper@EV_lambda_32e43162486300d13ccb75682b615c59_@@X@details@Concurrency@@YAXPEAU?$_RunAllParam@E@01@V_lambda_32e43162486300d13ccb75682b615c59_@@AEAV?$task@X@1@@Z @ 0x1800E6050 (--$_WhenAllContinuationWrapper@EV_lambda_32e43162486300d13ccb75682b615c59_@@X@details@Concurrenc.c)
 * Callees:
 *     ?_Cancel@_Task_impl_base@details@Concurrency@@QEAA_N_N@Z @ 0x180063278 (-_Cancel@_Task_impl_base@details@Concurrency@@QEAA_N_N@Z.c)
 *     ?_CancelWithExceptionHolder@_Task_impl_base@details@Concurrency@@QEAA_NAEBV?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@_N@Z @ 0x18006388C (-_CancelWithExceptionHolder@_Task_impl_base@details@Concurrency@@QEAA_NAEBV-$shared_ptr@U_Except.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180066324 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?_Tidy@?$vector@V?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@V?$allocator@V?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@@2@@std@@AEAAXXZ @ 0x1800E89B0 (-_Tidy@-$vector@V-$shared_ptr@U-$_Task_impl@E@details@Concurrency@@@std@@V-$allocator@V-$shared_.c)
 *     ?swap@?$vector@V?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@V?$allocator@V?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@@2@@std@@QEAAXAEAV12@@Z @ 0x1800E8FB8 (-swap@-$vector@V-$shared_ptr@U-$_Task_impl@E@details@Concurrency@@@std@@V-$allocator@V-$shared_p.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Concurrency::task_completion_event<unsigned char>::_CancelInternal(_QWORD *a1)
{
  __int64 v2; // rbx
  char v4; // si
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // rbp
  Concurrency::details::_Task_impl_base **i; // rbx
  Concurrency::details::_Task_impl_base *v9; // rcx
  __int128 v10; // [rsp+20h] [rbp-28h] BYREF
  __int64 v11; // [rsp+30h] [rbp-18h]

  v2 = *a1;
  if ( *(_BYTE *)(*a1 + 129LL) )
    return 0;
  v10 = 0LL;
  v11 = 0LL;
  v4 = 0;
  std::_Mutex_base::lock((std::_Mutex_base *)(v2 + 24));
  if ( !*(_BYTE *)(*a1 + 129LL) )
  {
    *(_BYTE *)(*a1 + 129LL) = 1;
    std::vector<std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>>::swap(&v10, *a1);
    v4 = 1;
  }
  _Mtx_unlock((_Mtx_t)(v2 + 24));
  v7 = *(_QWORD *)(*a1 + 112LL);
  if ( v4 )
  {
    for ( i = (Concurrency::details::_Task_impl_base **)v10;
          i != *((Concurrency::details::_Task_impl_base ***)&v10 + 1);
          i += 2 )
    {
      v9 = *i;
      if ( v7 )
      {
        Concurrency::details::_Task_impl_base::_CancelWithExceptionHolder((__int64)v9, *a1 + 112LL, v6);
      }
      else
      {
        LOBYTE(v5) = 1;
        Concurrency::details::_Task_impl_base::_Cancel(v9, v5);
      }
    }
  }
  std::vector<std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>>::_Tidy(&v10);
  return v4;
}
