/*
 * XREFs of ??$?0V_lambda_62b7d4540a400b3f9a87a5992481394f_@@@?$task@Vcloud_store_save_result@wil@@@Concurrency@@QEAA@V_lambda_62b7d4540a400b3f9a87a5992481394f_@@@Z @ 0x180243184
 * Callers:
 *     ??R_lambda_150ca735fd0a2eeb7efb7eb78e795532_@@QEAA@XZ @ 0x18024E2D8 (--R_lambda_150ca735fd0a2eeb7efb7eb78e795532_@@QEAA@XZ.c)
 * Callees:
 *     ??1?$_Hash_vec@V?$allocator@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAVCCallback@?$CSingletonHelper@W4ColorNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@@std@@@std@@U_Iterator_base0@2@@std@@@std@@@std@@QEAA@XZ @ 0x180042978 (--1-$_Hash_vec@V-$allocator@V-$_List_unchecked_const_iterator@V-$_List_val@U-$_List_simple_types.c)
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     ??0task_options@Concurrency@@QEAA@XZ @ 0x1800A4108 (--0task_options@Concurrency@@QEAA@XZ.c)
 *     ??1task_options@Concurrency@@QEAA@XZ @ 0x1800A51BC (--1task_options@Concurrency@@QEAA@XZ.c)
 *     ?_Clear@cancellation_token@Concurrency@@AEAAXXZ @ 0x1800A9228 (-_Clear@cancellation_token@Concurrency@@AEAAXXZ.c)
 *     ?_SetTaskCreationCallstack@?$task@E@Concurrency@@QEAAXAEBV_TaskCreationCallstack@details@2@@Z @ 0x1800AACC8 (-_SetTaskCreationCallstack@-$task@E@Concurrency@@QEAAXAEBV_TaskCreationCallstack@details@2@@Z.c)
 *     ?get_scheduler@task_options@Concurrency@@QEBA?AUscheduler_ptr@2@XZ @ 0x1800AB544 (-get_scheduler@task_options@Concurrency@@QEBA-AUscheduler_ptr@2@XZ.c)
 *     ?_CreateImpl@?$task@Vcloud_store_save_result@wil@@@Concurrency@@QEAAXPEAV_CancellationTokenState@details@2@Uscheduler_ptr@2@@Z @ 0x1801364A0 (-_CreateImpl@-$task@Vcloud_store_save_result@wil@@@Concurrency@@QEAAXPEAV_CancellationTokenState.c)
 *     ??$_TaskInitWithFunctor@Vcloud_store_save_result@wil@@V_lambda_62b7d4540a400b3f9a87a5992481394f_@@@?$task@Vcloud_store_save_result@wil@@@Concurrency@@AEAAXAEBV_lambda_62b7d4540a400b3f9a87a5992481394f_@@@Z @ 0x18024A840 (--$_TaskInitWithFunctor@Vcloud_store_save_result@wil@@V_lambda_62b7d4540a400b3f9a87a5992481394f_.c)
 *     ??1_lambda_ac6c38fc0ab8fdcd0c980fed687b0db9_@@QEAA@XZ @ 0x18024D6F0 (--1_lambda_ac6c38fc0ab8fdcd0c980fed687b0db9_@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=6
__int64 *__fastcall Concurrency::task<wil::cloud_store_save_result>::task<wil::cloud_store_save_result>(
        __int64 *a1,
        __int64 a2)
{
  _QWORD *scheduler; // rax
  __int64 v5; // rdx
  Concurrency::details::_RefCounter *v7; // [rsp+20h] [rbp-49h] BYREF
  char *v8; // [rsp+28h] [rbp-41h] BYREF
  __int128 v9; // [rsp+30h] [rbp-39h] BYREF
  __int64 v10; // [rsp+40h] [rbp-29h]
  __int64 *v11; // [rsp+48h] [rbp-21h]
  _QWORD v12[3]; // [rsp+50h] [rbp-19h] BYREF
  __int64 v13; // [rsp+68h] [rbp-1h]
  __int64 v14; // [rsp+B0h] [rbp+47h]
  char *retaddr; // [rsp+C8h] [rbp+5Fh]

  v11 = a1;
  v14 = a2;
  *a1 = 0LL;
  a1[1] = 0LL;
  Concurrency::task_options::task_options((Concurrency::task_options *)v12, a2);
  scheduler = (_QWORD *)Concurrency::task_options::get_scheduler(v12, &v8);
  v5 = v13;
  if ( v13 )
    _InterlockedIncrement((volatile signed __int32 *)(v13 + 8));
  v7 = (Concurrency::details::_RefCounter *)v5;
  if ( !v5 )
    v5 = 2LL;
  Concurrency::task<wil::cloud_store_save_result>::_CreateImpl(a1, v5, scheduler);
  Concurrency::cancellation_token::_Clear(&v7);
  v9 = 0LL;
  v10 = 0LL;
  v8 = retaddr;
  Concurrency::task<unsigned char>::_SetTaskCreationCallstack(a1, &v8);
  std::_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ColorNotification>::CCallback *>>,std::_Iterator_base0>>>::~_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ColorNotification>::CCallback *>>,std::_Iterator_base0>>>((__int64)&v9);
  Concurrency::task<wil::cloud_store_save_result>::_TaskInitWithFunctor<wil::cloud_store_save_result,_lambda_62b7d4540a400b3f9a87a5992481394f_>(
    a1,
    a2);
  Concurrency::task_options::~task_options((Concurrency::task_options *)v12);
  _lambda_ac6c38fc0ab8fdcd0c980fed687b0db9_::~_lambda_ac6c38fc0ab8fdcd0c980fed687b0db9_((_lambda_ac6c38fc0ab8fdcd0c980fed687b0db9_ *)(a2 + 40));
  return a1;
}
