/*
 * XREFs of ?_CancelInternal@?$task_completion_event@E@Concurrency@@AEBA_NXZ
 * Callers:
 *     ??$_WhenAllContinuationWrapper@EV_lambda_32e43162486300d13ccb75682b615c59_@@X@details@Concurrency@@YAXPEAU?$_RunAllParam@E@01@V_lambda_32e43162486300d13ccb75682b615c59_@@AEAV?$task@X@1@@Z
 * Callees:
 *     ?_Cancel@_Task_impl_base@details@Concurrency@@QEAA_N_N@Z
 *     ?_CancelWithExceptionHolder@_Task_impl_base@details@Concurrency@@QEAA_NAEBV?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@_N@Z
 *     ?_Tidy@?$vector@V?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@V?$allocator@V?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@@2@@std@@AEAAXXZ
 *     ?lock@_Mutex_base@std@@QEAAXXZ
 *     ?swap@?$vector@V?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@V?$allocator@V?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@@2@@std@@QEAAXAEAV12@@Z
 */

// Hidden C++ exception states: #wind=1
char __fastcall Concurrency::task_completion_event<unsigned char>::_CancelInternal(__int64 **a1)
{
  __int64 *v2; // rbx
  char v4; // si
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // rbp
  Concurrency::details::_Task_impl_base **i; // rbx
  Concurrency::details::_Task_impl_base *v9; // rcx
  __int128 v10; // [rsp+20h] [rbp-28h] BYREF
  __int64 v11; // [rsp+30h] [rbp-18h]

  v2 = *a1;
  if ( *((_BYTE *)*a1 + 129) )
  {
    return 0;
  }
  v10 = 0LL;
  v11 = 0LL;
  v4 = 0;
  std::_Mutex_base::lock((std::_Mutex_base *)(v2 + 3));
  if ( !*((_BYTE *)*a1 + 129) )
  {
    *((_BYTE *)*a1 + 129) = 1;
    std::vector<std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>>::swap((__int64 *)&v10, *a1);
    v4 = 1;
  }
  _Mtx_unlock((_Mtx_t)(v2 + 3));
  v7 = (*a1)[14];
  if ( v4 )
  {
    for ( i = (Concurrency::details::_Task_impl_base **)v10;
          i != *((Concurrency::details::_Task_impl_base ***)&v10 + 1);
          i += 2 )
    {
      v9 = *i;
      if ( v7 )
      {
        Concurrency::details::_Task_impl_base::_CancelWithExceptionHolder((__int64)v9, (__int64)(*a1 + 14), v6);
      }
      else
      {
        LOBYTE(v5) = 1;
        Concurrency::details::_Task_impl_base::_Cancel(v9, v5);
      }
    }
  }
  std::vector<std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>>::_Tidy((__int64)&v10);
  return v4;
}
