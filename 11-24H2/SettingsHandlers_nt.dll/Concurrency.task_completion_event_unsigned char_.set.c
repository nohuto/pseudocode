/*
 * XREFs of ?set@?$task_completion_event@E@Concurrency@@QEBA_NE@Z
 * Callers:
 *     ??$_WhenAllContinuationWrapper@EV_lambda_32e43162486300d13ccb75682b615c59_@@X@details@Concurrency@@YAXPEAU?$_RunAllParam@E@01@V_lambda_32e43162486300d13ccb75682b615c59_@@AEAV?$task@X@1@@Z
 *     ?_Perform@?$_WhenAllImpl@XV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$task@X@Concurrency@@@std@@@std@@@std@@@details@Concurrency@@SA?AV?$task@X@3@AEBVtask_options@3@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$task@X@Concurrency@@@std@@@std@@@std@@1@Z
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@V?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@@std@@@std@@YAXPEAV?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@0@QEAV10@AEAV?$allocator@V?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@@0@@Z
 *     ?_Cancel@_Task_impl_base@details@Concurrency@@QEAA_N_N@Z
 *     ?_FinalizeAndRunContinuations@?$_Task_impl@E@details@Concurrency@@QEAAXE@Z
 *     ?lock@_Mutex_base@std@@QEAAXXZ
 *     ?swap@?$vector@V?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@V?$allocator@V?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@@2@@std@@QEAAXAEAV12@@Z
 */

// Hidden C++ exception states: #wind=1
char __fastcall Concurrency::task_completion_event<unsigned char>::set(__int64 **a1)
{
  __int64 *v2; // rbx
  __int64 v3; // rdi
  char v4; // bp
  __int64 *v5; // rax
  Concurrency::details::_Task_impl_base **i; // rbx
  __int64 v7; // rdx
  Concurrency::details::_Task_impl_base *v8; // rcx
  void *v9; // rbx
  void *v11; // rbx
  __int128 v12; // [rsp+20h] [rbp-28h] BYREF
  __int64 v13; // [rsp+30h] [rbp-18h]

  v2 = *a1;
  if ( *((_BYTE *)*a1 + 80) || *((_BYTE *)v2 + 81) )
  {
    return 0;
  }
  v12 = 0LL;
  v3 = 0LL;
  v13 = 0LL;
  v4 = 0;
  std::_Mutex_base::lock((std::_Mutex_base *)(v2 + 3));
  v5 = *a1;
  if ( !*((_BYTE *)*a1 + 80) && !*((_BYTE *)v5 + 81) )
  {
    *((_BYTE *)v5 + 56) = 0;
    *((_BYTE *)*a1 + 80) = 1;
    std::vector<std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>>::swap((__int64 *)&v12, *a1);
    v4 = 1;
    v3 = v13;
  }
  _Mtx_unlock((_Mtx_t)(v2 + 3));
  if ( !v4 )
  {
    v11 = (void *)v12;
    if ( (_QWORD)v12 )
    {
      std::_Destroy_range<std::allocator<std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>>>(
        v12,
        *((__int64 *)&v12 + 1));
      std::_Deallocate<16,0>(v11, (v3 - (_QWORD)v11) & 0xFFFFFFFFFFFFFFF0uLL);
    }
    return 0;
  }
  for ( i = (Concurrency::details::_Task_impl_base **)v12; ; i += 2 )
  {
    v7 = *((_QWORD *)&v12 + 1);
    if ( i == *((Concurrency::details::_Task_impl_base ***)&v12 + 1) )
    {
      break;
    }
    v8 = *i;
    if ( *((_DWORD *)*i + 2) == 2 )
    {
      LOBYTE(v7) = 1;
      Concurrency::details::_Task_impl_base::_Cancel(v8, v7);
    }
    else
    {
      Concurrency::details::_Task_impl<unsigned char>::_FinalizeAndRunContinuations(v8, *((_BYTE *)*a1 + 56));
    }
  }
  v9 = (void *)v12;
  if ( (_QWORD)v12 )
  {
    std::_Destroy_range<std::allocator<std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>>>(
      v12,
      *((__int64 *)&v12 + 1));
    std::_Deallocate<16,0>(v9, (v13 - (_QWORD)v9) & 0xFFFFFFFFFFFFFFF0uLL);
  }
  return 1;
}
