/*
 * XREFs of ??$?0V_lambda_afe60091c43ed97ea6525f763b68dadb_@@@?$task@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@Concurrency@@QEAA@V_lambda_afe60091c43ed97ea6525f763b68dadb_@@@Z @ 0x18009C478
 * Callers:
 *     ??R_lambda_6989025b4a7529c74f144830f7955829_@@QEAA@XZ @ 0x1800A56D0 (--R_lambda_6989025b4a7529c74f144830f7955829_@@QEAA@XZ.c)
 * Callees:
 *     ??1?$_Hash_vec@V?$allocator@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAVCCallback@?$CSingletonHelper@W4ColorNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@@std@@@std@@U_Iterator_base0@2@@std@@@std@@@std@@QEAA@XZ @ 0x180042978 (--1-$_Hash_vec@V-$allocator@V-$_List_unchecked_const_iterator@V-$_List_val@U-$_List_simple_types.c)
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     ??$_Assign_counted_range@PEAPEAX@?$vector@PEAXV?$allocator@PEAX@std@@@std@@AEAAXPEAPEAX_K@Z @ 0x1800A027C (--$_Assign_counted_range@PEAPEAX@-$vector@PEAXV-$allocator@PEAX@std@@@std@@AEAAXPEAPEAX_K@Z.c)
 *     ??$_TaskInitWithFunctor@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@V_lambda_afe60091c43ed97ea6525f763b68dadb_@@@?$task@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@Concurrency@@AEAAXAEBV_lambda_afe60091c43ed97ea6525f763b68dadb_@@@Z @ 0x1800A0D5C (--$_TaskInitWithFunctor@V-$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Win.c)
 *     ??0task_options@Concurrency@@QEAA@XZ @ 0x1800A4108 (--0task_options@Concurrency@@QEAA@XZ.c)
 *     ??1_lambda_c86cb25bdc39214cf78eec981cdcbdc4_@@QEAA@XZ @ 0x1800A4210 (--1_lambda_c86cb25bdc39214cf78eec981cdcbdc4_@@QEAA@XZ.c)
 *     ??1task_options@Concurrency@@QEAA@XZ @ 0x1800A51BC (--1task_options@Concurrency@@QEAA@XZ.c)
 *     ?_Clear@cancellation_token@Concurrency@@AEAAXXZ @ 0x1800A9228 (-_Clear@cancellation_token@Concurrency@@AEAAXXZ.c)
 *     ?_CreateImpl@?$task@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@Concurrency@@QEAAXPEAV_CancellationTokenState@details@2@Uscheduler_ptr@2@@Z @ 0x1800A972C (-_CreateImpl@-$task@V-$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows.c)
 *     ?get_scheduler@task_options@Concurrency@@QEBA?AUscheduler_ptr@2@XZ @ 0x1800AB544 (-get_scheduler@task_options@Concurrency@@QEBA-AUscheduler_ptr@2@XZ.c)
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
  *(_QWORD *)(v6 + 224) = retaddr;
  if ( (__int128 *)(v6 + 232) != &v9 )
    std::vector<void *>::_Assign_counted_range<void * *>(v6 + 232, 0LL, 0LL);
  std::_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ColorNotification>::CCallback *>>,std::_Iterator_base0>>>::~_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ColorNotification>::CCallback *>>,std::_Iterator_base0>>>((__int64)&v9);
  Concurrency::task<wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>>::_TaskInitWithFunctor<wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>,_lambda_afe60091c43ed97ea6525f763b68dadb_>(
    a1,
    a2);
  Concurrency::task_options::~task_options((Concurrency::task_options *)v13);
  _lambda_c86cb25bdc39214cf78eec981cdcbdc4_::~_lambda_c86cb25bdc39214cf78eec981cdcbdc4_((_lambda_c86cb25bdc39214cf78eec981cdcbdc4_ *)(a2 + 40));
  return a1;
}
