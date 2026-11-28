/*
 * XREFs of ??$?0V_lambda_afe60091c43ed97ea6525f763b68dadb_@@@?$task@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@Concurrency@@QEAA@V_lambda_afe60091c43ed97ea6525f763b68dadb_@@@Z @ 0x180058338
 * Callers:
 *     ??R_lambda_6989025b4a7529c74f144830f7955829_@@QEAA@XZ @ 0x1800606C0 (--R_lambda_6989025b4a7529c74f144830f7955829_@@QEAA@XZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ??$_Assign_range@PEAPEAX@?$vector@PEAXV?$allocator@PEAX@std@@@std@@AEAAXPEAPEAX0Uforward_iterator_tag@1@@Z @ 0x18005B5A4 (--$_Assign_range@PEAPEAX@-$vector@PEAXV-$allocator@PEAX@std@@@std@@AEAAXPEAPEAX0Uforward_iterato.c)
 *     ??$_TaskInitWithFunctor@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@V_lambda_afe60091c43ed97ea6525f763b68dadb_@@@?$task@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@Concurrency@@AEAAXAEBV_lambda_afe60091c43ed97ea6525f763b68dadb_@@@Z @ 0x18005BBB0 (--$_TaskInitWithFunctor@V-$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Win.c)
 *     ??0task_options@Concurrency@@QEAA@XZ @ 0x18005EE64 (--0task_options@Concurrency@@QEAA@XZ.c)
 *     ??1_lambda_c86cb25bdc39214cf78eec981cdcbdc4_@@QEAA@XZ @ 0x18005EFB8 (--1_lambda_c86cb25bdc39214cf78eec981cdcbdc4_@@QEAA@XZ.c)
 *     ??1task_options@Concurrency@@QEAA@XZ @ 0x18005FDF4 (--1task_options@Concurrency@@QEAA@XZ.c)
 *     ?_Clear@cancellation_token@Concurrency@@AEAAXXZ @ 0x18006395C (-_Clear@cancellation_token@Concurrency@@AEAAXXZ.c)
 *     ?_CreateImpl@?$task@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@Concurrency@@QEAAXPEAV_CancellationTokenState@details@2@Uscheduler_ptr@2@@Z @ 0x18006401C (-_CreateImpl@-$task@V-$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows.c)
 *     ?_Tidy@?$vector@PEAXV?$allocator@PEAX@std@@@std@@AEAAXXZ @ 0x180065A68 (-_Tidy@-$vector@PEAXV-$allocator@PEAX@std@@@std@@AEAAXXZ.c)
 *     ?get_scheduler@task_options@Concurrency@@QEBA?AUscheduler_ptr@2@XZ @ 0x180066068 (-get_scheduler@task_options@Concurrency@@QEBA-AUscheduler_ptr@2@XZ.c)
 */

// Hidden C++ exception states: #wind=6
_QWORD *__fastcall Concurrency::task<wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>>::task<wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>>(
        _QWORD *a1,
        __int64 a2)
{
  __int64 scheduler; // rax
  __int64 v5; // rdx
  __int64 v6; // rax
  _QWORD v8[2]; // [rsp+20h] [rbp-69h] BYREF
  __int128 v9; // [rsp+30h] [rbp-59h] BYREF
  __int64 v10; // [rsp+40h] [rbp-49h]
  _QWORD *v11; // [rsp+48h] [rbp-41h]
  _BYTE v12[32]; // [rsp+50h] [rbp-39h] BYREF
  _BYTE v13[24]; // [rsp+70h] [rbp-19h] BYREF
  __int64 v14; // [rsp+88h] [rbp-1h]
  __int64 v15; // [rsp+D0h] [rbp+47h]
  _UNKNOWN *retaddr; // [rsp+E8h] [rbp+5Fh]

  v11 = a1;
  v15 = a2;
  *a1 = 0LL;
  a1[1] = 0LL;
  Concurrency::task_options::task_options((Concurrency::task_options *)v13);
  scheduler = Concurrency::task_options::get_scheduler(v13, v12);
  v5 = v14;
  if ( v14 )
    _InterlockedIncrement((volatile signed __int32 *)(v14 + 8));
  v8[0] = v5;
  if ( !v5 )
    v5 = 2LL;
  Concurrency::task<wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>>::_CreateImpl(
    a1,
    v5,
    scheduler);
  Concurrency::cancellation_token::_Clear((Concurrency::cancellation_token *)v8);
  v9 = 0LL;
  v10 = 0LL;
  v8[1] = retaddr;
  v6 = *a1;
  *(_QWORD *)(v6 + 320) = retaddr;
  if ( (__int128 *)(v6 + 328) != &v9 )
    std::vector<void *>::_Assign_range<void * *>(v6 + 328, 0LL, 0LL);
  std::vector<void *>::_Tidy(&v9);
  Concurrency::task<wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>>::_TaskInitWithFunctor<wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>,_lambda_afe60091c43ed97ea6525f763b68dadb_>(
    a1,
    a2);
  Concurrency::task_options::~task_options((Concurrency::task_options *)v13);
  _lambda_c86cb25bdc39214cf78eec981cdcbdc4_::~_lambda_c86cb25bdc39214cf78eec981cdcbdc4_((_lambda_c86cb25bdc39214cf78eec981cdcbdc4_ *)(a2 + 40));
  return a1;
}
