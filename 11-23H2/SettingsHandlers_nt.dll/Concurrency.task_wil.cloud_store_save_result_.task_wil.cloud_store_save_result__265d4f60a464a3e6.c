/*
 * XREFs of ??$?0V_lambda_488a2379e7ac30262845dd5c45e1054b_@@@?$task@Vcloud_store_save_result@wil@@@Concurrency@@QEAA@V_lambda_488a2379e7ac30262845dd5c45e1054b_@@@Z
 * Callers:
 *     ??R_lambda_2359a94a47cc4fbf62d1cd188936ec7c_@@QEAA@XZ
 * Callees:
 *     ??$_TaskInitWithFunctor@Vcloud_store_save_result@wil@@V_lambda_488a2379e7ac30262845dd5c45e1054b_@@@?$task@Vcloud_store_save_result@wil@@@Concurrency@@AEAAXAEBV_lambda_488a2379e7ac30262845dd5c45e1054b_@@@Z
 *     ??0task_options@Concurrency@@QEAA@XZ
 *     ??1_lambda_a43da51a4db1976b8cf7c7bbb62121fb_@@QEAA@XZ
 *     ??1task_options@Concurrency@@QEAA@XZ
 *     ?_Clear@cancellation_token@Concurrency@@AEAAXXZ
 *     ?_CreateImpl@?$task@Vcloud_store_save_result@wil@@@Concurrency@@QEAAXPEAV_CancellationTokenState@details@2@Uscheduler_ptr@2@@Z
 *     ?_SetTaskCreationCallstack@?$task@E@Concurrency@@QEAAXAEBV_TaskCreationCallstack@details@2@@Z
 *     ?_Tidy@?$vector@PEAXV?$allocator@PEAX@std@@@std@@AEAAXXZ
 *     ?get_scheduler@task_options@Concurrency@@QEBA?AUscheduler_ptr@2@XZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=6
__int64 *__fastcall Concurrency::task<wil::cloud_store_save_result>::task<wil::cloud_store_save_result>(
        __int64 *a1,
        __int64 a2)
{
  _QWORD *scheduler; // rax
  __int64 v5; // rdx
  Concurrency::details::_RefCounter *v7; // [rsp+20h] [rbp-69h] BYREF
  char *v8; // [rsp+28h] [rbp-61h] BYREF
  __int128 v9; // [rsp+30h] [rbp-59h] BYREF
  __int64 v10; // [rsp+40h] [rbp-49h]
  __int64 *v11; // [rsp+48h] [rbp-41h]
  _QWORD v12[4]; // [rsp+50h] [rbp-39h] BYREF
  Concurrency::details::_RefCounter *v13[3]; // [rsp+70h] [rbp-19h] BYREF
  __int64 v14; // [rsp+88h] [rbp-1h]
  __int64 v15; // [rsp+D0h] [rbp+47h]
  char *retaddr; // [rsp+E8h] [rbp+5Fh]

  v11 = a1;
  v15 = a2;
  *a1 = 0LL;
  a1[1] = 0LL;
  Concurrency::task_options::task_options((Concurrency::task_options *)v13, a2);
  scheduler = (_QWORD *)Concurrency::task_options::get_scheduler(v13, v12);
  v5 = v14;
  if ( v14 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v14 + 8));
  }
  v7 = (Concurrency::details::_RefCounter *)v5;
  if ( !v5 )
  {
    v5 = 2LL;
  }
  Concurrency::task<wil::cloud_store_save_result>::_CreateImpl(a1, v5, scheduler);
  Concurrency::cancellation_token::_Clear(&v7);
  v9 = 0LL;
  v10 = 0LL;
  v8 = retaddr;
  Concurrency::task<unsigned char>::_SetTaskCreationCallstack(a1, &v8);
  std::vector<void *>::_Tidy((__int64)&v9);
  Concurrency::task<wil::cloud_store_save_result>::_TaskInitWithFunctor<wil::cloud_store_save_result,_lambda_488a2379e7ac30262845dd5c45e1054b_>(
    (Concurrency::details::_Task_impl_base **)a1,
    (const struct _lambda_488a2379e7ac30262845dd5c45e1054b_ *)a2);
  Concurrency::task_options::~task_options(v13);
  _lambda_a43da51a4db1976b8cf7c7bbb62121fb_::~_lambda_a43da51a4db1976b8cf7c7bbb62121fb_((_lambda_a43da51a4db1976b8cf7c7bbb62121fb_ *)(a2 + 40));
  return a1;
}
