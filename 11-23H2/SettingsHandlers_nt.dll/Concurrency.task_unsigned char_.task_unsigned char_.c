/*
 * XREFs of ??$?0V?$task_completion_event@E@Concurrency@@@?$task@E@Concurrency@@QEAA@V?$task_completion_event@E@1@AEBVtask_options@1@@Z
 * Callers:
 *     ?_Perform@?$_WhenAllImpl@XV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$task@X@Concurrency@@@std@@@std@@@std@@@details@Concurrency@@SA?AV?$task@X@3@AEBVtask_options@3@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$task@X@Concurrency@@@std@@@std@@@std@@1@Z
 * Callees:
 *     ??0_TaskCreationCallstack@details@Concurrency@@QEAA@AEBV012@@Z
 *     ?_Clear@cancellation_token@Concurrency@@AEAAXXZ
 *     ?_CreateImpl@?$task@E@Concurrency@@QEAAXPEAV_CancellationTokenState@details@2@Uscheduler_ptr@2@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_RegisterTask@?$task_completion_event@E@Concurrency@@AEAAXAEBV?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@@Z
 *     ?_SetTaskCreationCallstack@?$task@E@Concurrency@@QEAAXAEBV_TaskCreationCallstack@details@2@@Z
 *     ?_Tidy@?$vector@PEAXV?$allocator@PEAX@std@@@std@@AEAAXXZ
 *     ?get_scheduler@task_options@Concurrency@@QEBA?AUscheduler_ptr@2@XZ
 */

// Hidden C++ exception states: #wind=6
__int64 *__fastcall Concurrency::task<unsigned char>::task<unsigned char>(__int64 *a1, __int64 a2, __int64 a3)
{
  _QWORD *scheduler; // rax
  __int64 v7; // rdx
  void **v8; // rax
  int v9; // ebx
  std::_Ref_count_base *v10; // rcx
  _QWORD v12[3]; // [rsp+20h] [rbp-60h] BYREF
  void *v13; // [rsp+38h] [rbp-48h] BYREF
  __int128 v14; // [rsp+40h] [rbp-40h] BYREF
  __int64 v15; // [rsp+50h] [rbp-30h]
  void *v16; // [rsp+58h] [rbp-28h] BYREF
  _BYTE v17[32]; // [rsp+60h] [rbp-20h] BYREF
  void *retaddr; // [rsp+A8h] [rbp+28h]
  Concurrency::details::_RefCounter *v19; // [rsp+C0h] [rbp+40h] BYREF

  LODWORD(v19) = 0;
  *a1 = 0LL;
  a1[1] = 0LL;
  scheduler = (_QWORD *)Concurrency::task_options::get_scheduler((_QWORD *)a3, v12);
  v7 = *(_QWORD *)(a3 + 24);
  if ( v7 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v7 + 8));
  }
  v19 = (Concurrency::details::_RefCounter *)v7;
  if ( !v7 )
  {
    v7 = 2LL;
  }
  Concurrency::task<unsigned char>::_CreateImpl(a1, v7, scheduler);
  Concurrency::cancellation_token::_Clear(&v19);
  if ( *(_BYTE *)(a3 + 48) )
  {
    v8 = Concurrency::details::_TaskCreationCallstack::_TaskCreationCallstack(&v16, (void **)(a3 + 56));
    v9 = 1;
  }
  else
  {
    v14 = 0LL;
    v15 = 0LL;
    v13 = retaddr;
    v8 = &v13;
    v9 = 2;
  }
  LODWORD(v19) = v9;
  Concurrency::task<unsigned char>::_SetTaskCreationCallstack(a1, (char **)v8);
  if ( (v9 & 2) != 0 )
  {
    LOBYTE(v9) = v9 & 0xFD;
    std::vector<void *>::_Tidy((__int64)&v14);
  }
  if ( (v9 & 1) != 0 )
  {
    std::vector<void *>::_Tidy((__int64)v17);
  }
  Concurrency::task_completion_event<unsigned char>::_RegisterTask((_QWORD **)a2, a1);
  v10 = *(std::_Ref_count_base **)(a2 + 8);
  if ( v10 )
  {
    std::_Ref_count_base::_Decref(v10);
  }
  return a1;
}
