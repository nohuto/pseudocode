/*
 * XREFs of ?set@?$task_completion_event@E@Concurrency@@QEBA_NE@Z @ 0x1800E8ECC
 * Callers:
 *     ??$_WhenAllContinuationWrapper@EV_lambda_32e43162486300d13ccb75682b615c59_@@X@details@Concurrency@@YAXPEAU?$_RunAllParam@E@01@V_lambda_32e43162486300d13ccb75682b615c59_@@AEAV?$task@X@1@@Z @ 0x1800E6050 (--$_WhenAllContinuationWrapper@EV_lambda_32e43162486300d13ccb75682b615c59_@@X@details@Concurrenc.c)
 *     ?_Perform@?$_WhenAllImpl@XV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$task@X@Concurrency@@@std@@@std@@@std@@@details@Concurrency@@SA?AV?$task@X@3@AEBVtask_options@3@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$task@X@Concurrency@@@std@@@std@@@std@@1@Z @ 0x1800E84D0 (-_Perform@-$_WhenAllImpl@XV-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@V-$task@X@Concurre.c)
 * Callees:
 *     ?_Cancel@_Task_impl_base@details@Concurrency@@QEAA_N_N@Z @ 0x180063278 (-_Cancel@_Task_impl_base@details@Concurrency@@QEAA_N_N@Z.c)
 *     ?_FinalizeAndRunContinuations@?$_Task_impl@E@details@Concurrency@@QEAAXE@Z @ 0x180064ACC (-_FinalizeAndRunContinuations@-$_Task_impl@E@details@Concurrency@@QEAAXE@Z.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180066324 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?_IsTriggered@?$task_completion_event@E@Concurrency@@QEBA_NXZ @ 0x1800E8324 (-_IsTriggered@-$task_completion_event@E@Concurrency@@QEBA_NXZ.c)
 *     ?_Tidy@?$vector@V?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@V?$allocator@V?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@@2@@std@@AEAAXXZ @ 0x1800E89B0 (-_Tidy@-$vector@V-$shared_ptr@U-$_Task_impl@E@details@Concurrency@@@std@@V-$allocator@V-$shared_.c)
 *     ?swap@?$vector@V?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@V?$allocator@V?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@@2@@std@@QEAAXAEAV12@@Z @ 0x1800E8FB8 (-swap@-$vector@V-$shared_ptr@U-$_Task_impl@E@details@Concurrency@@@std@@V-$allocator@V-$shared_p.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Concurrency::task_completion_event<unsigned char>::set(_QWORD *a1)
{
  __int64 *v2; // rcx
  char v4; // bp
  __int64 v5; // rbx
  char v6; // di
  __int64 v7; // rdx
  Concurrency::details::_Task_impl_base **i; // rbx
  Concurrency::details::_Task_impl_base *v9; // rcx
  __int128 v10; // [rsp+20h] [rbp-28h] BYREF
  __int64 v11; // [rsp+30h] [rbp-18h]

  if ( Concurrency::task_completion_event<unsigned char>::_IsTriggered((__int64)a1) )
    return 0;
  v10 = 0LL;
  v11 = 0LL;
  v4 = 0;
  v5 = *v2;
  std::_Mutex_base::lock((std::_Mutex_base *)(*v2 + 24));
  v6 = 1;
  if ( !Concurrency::task_completion_event<unsigned char>::_IsTriggered((__int64)a1) )
  {
    *(_BYTE *)(*a1 + 104LL) = 0;
    *(_BYTE *)(*a1 + 128LL) = 1;
    std::vector<std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>>::swap(&v10, *a1);
    v4 = 1;
  }
  _Mtx_unlock((_Mtx_t)(v5 + 24));
  if ( v4 )
  {
    for ( i = (Concurrency::details::_Task_impl_base **)v10;
          i != *((Concurrency::details::_Task_impl_base ***)&v10 + 1);
          i += 2 )
    {
      v9 = *i;
      if ( *((_DWORD *)*i + 2) == 2 )
      {
        LOBYTE(v7) = 1;
        Concurrency::details::_Task_impl_base::_Cancel(v9, v7);
      }
      else
      {
        Concurrency::details::_Task_impl<unsigned char>::_FinalizeAndRunContinuations(v9, *(_BYTE *)(*a1 + 104LL));
      }
    }
  }
  else
  {
    v6 = 0;
  }
  std::vector<std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>>::_Tidy((__int64)&v10);
  return v6;
}
