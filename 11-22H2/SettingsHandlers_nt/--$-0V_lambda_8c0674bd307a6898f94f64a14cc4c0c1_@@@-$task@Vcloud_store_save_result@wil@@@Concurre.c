/*
 * XREFs of ??$?0V_lambda_8c0674bd307a6898f94f64a14cc4c0c1_@@@?$task@Vcloud_store_save_result@wil@@@Concurrency@@QEAA@V_lambda_8c0674bd307a6898f94f64a14cc4c0c1_@@@Z @ 0x1801EC53C
 * Callers:
 *     ??R_lambda_18fae000250827a6e8d8eabec10ccf9e_@@QEAA@XZ @ 0x1801F8628 (--R_lambda_18fae000250827a6e8d8eabec10ccf9e_@@QEAA@XZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ??0task_options@Concurrency@@QEAA@XZ @ 0x18005EE64 (--0task_options@Concurrency@@QEAA@XZ.c)
 *     ??1task_options@Concurrency@@QEAA@XZ @ 0x18005FDF4 (--1task_options@Concurrency@@QEAA@XZ.c)
 *     ?_Clear@cancellation_token@Concurrency@@AEAAXXZ @ 0x18006395C (-_Clear@cancellation_token@Concurrency@@AEAAXXZ.c)
 *     ?_SetTaskCreationCallstack@?$task@E@Concurrency@@QEAAXAEBV_TaskCreationCallstack@details@2@@Z @ 0x18006588C (-_SetTaskCreationCallstack@-$task@E@Concurrency@@QEAAXAEBV_TaskCreationCallstack@details@2@@Z.c)
 *     ?_Tidy@?$vector@PEAXV?$allocator@PEAX@std@@@std@@AEAAXXZ @ 0x180065A68 (-_Tidy@-$vector@PEAXV-$allocator@PEAX@std@@@std@@AEAAXXZ.c)
 *     ?get_scheduler@task_options@Concurrency@@QEBA?AUscheduler_ptr@2@XZ @ 0x180066068 (-get_scheduler@task_options@Concurrency@@QEBA-AUscheduler_ptr@2@XZ.c)
 *     ?_CreateImpl@?$task@Vcloud_store_save_result@wil@@@Concurrency@@QEAAXPEAV_CancellationTokenState@details@2@Uscheduler_ptr@2@@Z @ 0x1800DBC60 (-_CreateImpl@-$task@Vcloud_store_save_result@wil@@@Concurrency@@QEAAXPEAV_CancellationTokenState.c)
 *     ??$_TaskInitWithFunctor@Vcloud_store_save_result@wil@@V_lambda_8c0674bd307a6898f94f64a14cc4c0c1_@@@?$task@Vcloud_store_save_result@wil@@@Concurrency@@AEAAXAEBV_lambda_8c0674bd307a6898f94f64a14cc4c0c1_@@@Z @ 0x1801F462C (--$_TaskInitWithFunctor@Vcloud_store_save_result@wil@@V_lambda_8c0674bd307a6898f94f64a14cc4c0c1_.c)
 *     ??1_lambda_f84fb04c7c7dffe12c28f87308c7b26e_@@QEAA@XZ @ 0x1801F781C (--1_lambda_f84fb04c7c7dffe12c28f87308c7b26e_@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=6
__int64 *__fastcall Concurrency::task<wil::cloud_store_save_result>::task<wil::cloud_store_save_result>(
        __int64 *a1,
        __int64 a2)
{
  _QWORD *scheduler; // rax
  __int64 v5; // rdx
  Concurrency::details::_RefCounter *v7; // [rsp+20h] [rbp-69h] BYREF
  size_t v8; // [rsp+28h] [rbp-61h] BYREF
  __int128 v9; // [rsp+30h] [rbp-59h] BYREF
  __int64 v10; // [rsp+40h] [rbp-49h]
  __int64 *v11; // [rsp+48h] [rbp-41h]
  _QWORD v12[4]; // [rsp+50h] [rbp-39h] BYREF
  _QWORD v13[3]; // [rsp+70h] [rbp-19h] BYREF
  __int64 v14; // [rsp+88h] [rbp-1h]
  __int64 v15; // [rsp+D0h] [rbp+47h]
  size_t retaddr; // [rsp+E8h] [rbp+5Fh]

  v11 = a1;
  v15 = a2;
  *a1 = 0LL;
  a1[1] = 0LL;
  Concurrency::task_options::task_options((Concurrency::task_options *)v13, a2);
  scheduler = (_QWORD *)Concurrency::task_options::get_scheduler(v13, v12);
  v5 = v14;
  if ( v14 )
    _InterlockedIncrement((volatile signed __int32 *)(v14 + 8));
  v7 = (Concurrency::details::_RefCounter *)v5;
  if ( !v5 )
    v5 = 2LL;
  Concurrency::task<wil::cloud_store_save_result>::_CreateImpl(a1, v5, scheduler);
  Concurrency::cancellation_token::_Clear(&v7);
  v9 = 0LL;
  v10 = 0LL;
  v8 = retaddr;
  Concurrency::task<unsigned char>::_SetTaskCreationCallstack(a1, &v8);
  std::vector<void *>::_Tidy((__int64)&v9);
  Concurrency::task<wil::cloud_store_save_result>::_TaskInitWithFunctor<wil::cloud_store_save_result,_lambda_8c0674bd307a6898f94f64a14cc4c0c1_>(
    a1,
    a2);
  Concurrency::task_options::~task_options((Concurrency::task_options *)v13);
  _lambda_f84fb04c7c7dffe12c28f87308c7b26e_::~_lambda_f84fb04c7c7dffe12c28f87308c7b26e_((_lambda_f84fb04c7c7dffe12c28f87308c7b26e_ *)(a2 + 40));
  return a1;
}
