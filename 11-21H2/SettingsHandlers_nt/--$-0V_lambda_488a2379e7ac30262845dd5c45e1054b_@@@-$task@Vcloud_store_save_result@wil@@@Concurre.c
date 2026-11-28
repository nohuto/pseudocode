/*
 * XREFs of ??$?0V_lambda_488a2379e7ac30262845dd5c45e1054b_@@@?$task@Vcloud_store_save_result@wil@@@Concurrency@@QEAA@V_lambda_488a2379e7ac30262845dd5c45e1054b_@@@Z @ 0x1800DACEC
 * Callers:
 *     ??R_lambda_2336408b976eac0df1e8ee331e93cd31_@@QEAA?AV?$task@Vcloud_store_save_result@wil@@@Concurrency@@XZ @ 0x1800DD994 (--R_lambda_2336408b976eac0df1e8ee331e93cd31_@@QEAA-AV-$task@Vcloud_store_save_result@wil@@@Concu.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x18000FD24 (--2@YAPEAX_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??0task_options@Concurrency@@QEAA@XZ @ 0x18005B7D0 (--0task_options@Concurrency@@QEAA@XZ.c)
 *     ??1task_options@Concurrency@@QEAA@XZ @ 0x18005CC38 (--1task_options@Concurrency@@QEAA@XZ.c)
 *     ?_Copy_assign@?$vector@PEAXV?$allocator@PEAX@std@@@std@@AEAAXAEBV12@U?$integral_constant@_N$0A@@2@@Z @ 0x1800620D4 (-_Copy_assign@-$vector@PEAXV-$allocator@PEAX@std@@@std@@AEAAXAEBV12@U-$integral_constant@_N$0A@@.c)
 *     ?_ScheduleTask@_Task_impl_base@details@Concurrency@@QEAAXPEAU_TaskProcHandle@23@W4_TaskInliningMode@23@@Z @ 0x1800642C8 (-_ScheduleTask@_Task_impl_base@details@Concurrency@@QEAAXPEAU_TaskProcHandle@23@W4_TaskInliningM.c)
 *     ??0_lambda_fb44d0920ac0e1870d6ed40e337554fa_@@QEAA@AEBV0@@Z @ 0x1800DCE80 (--0_lambda_fb44d0920ac0e1870d6ed40e337554fa_@@QEAA@AEBV0@@Z.c)
 *     ??1_lambda_fb44d0920ac0e1870d6ed40e337554fa_@@QEAA@XZ @ 0x1800DD1E4 (--1_lambda_fb44d0920ac0e1870d6ed40e337554fa_@@QEAA@XZ.c)
 *     ?_CreateImpl@?$task@Vcloud_store_save_result@wil@@@Concurrency@@QEAAXPEAV_CancellationTokenState@details@2@Uscheduler_ptr@2@@Z @ 0x1800E0750 (-_CreateImpl@-$task@Vcloud_store_save_result@wil@@@Concurrency@@QEAAXPEAV_CancellationTokenState.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=8
Concurrency::details::_Task_impl_base **__fastcall Concurrency::task<wil::cloud_store_save_result>::task<wil::cloud_store_save_result>(
        Concurrency::details::_Task_impl_base **a1,
        __int64 a2)
{
  __int64 v4; // rcx
  volatile signed __int32 *v5; // rbx
  __int64 v6; // rdx
  __int64 v7; // rdx
  Concurrency::details::_Task_impl_base *v8; // rax
  __int64 i; // rcx
  Concurrency::details::_Task_impl_base *v10; // r15
  char *v11; // rsi
  Concurrency::details::_Task_impl_base *v12; // rax
  __int128 v14; // [rsp+28h] [rbp-81h] BYREF
  __int64 v15; // [rsp+38h] [rbp-71h]
  void *v16; // [rsp+40h] [rbp-69h]
  __int128 v17; // [rsp+48h] [rbp-61h] BYREF
  __int64 v18; // [rsp+58h] [rbp-51h]
  Concurrency::details::_Task_impl_base **v19; // [rsp+60h] [rbp-49h]
  volatile signed __int32 *v20; // [rsp+68h] [rbp-41h]
  __int64 v21; // [rsp+70h] [rbp-39h] BYREF
  __int64 v22; // [rsp+78h] [rbp-31h]
  __int64 v23; // [rsp+80h] [rbp-29h]
  volatile signed __int32 *v24; // [rsp+88h] [rbp-21h]
  __int64 v25; // [rsp+D0h] [rbp+27h]
  void *retaddr; // [rsp+108h] [rbp+5Fh]

  v19 = a1;
  v25 = a2;
  *a1 = 0LL;
  a1[1] = 0LL;
  Concurrency::task_options::task_options((Concurrency::task_options *)&v21);
  v14 = 0LL;
  v4 = v22;
  if ( v22 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v22 + 8));
    v4 = v22;
  }
  *(_QWORD *)&v14 = v21;
  *((_QWORD *)&v14 + 1) = v4;
  v15 = v23;
  v5 = v24;
  if ( v24 )
    _InterlockedIncrement(v24 + 2);
  v20 = v5;
  v6 = (__int64)v5;
  if ( !v5 )
    v6 = 2LL;
  Concurrency::task<wil::cloud_store_save_result>::_CreateImpl(a1, v6, &v14);
  if ( v5 && _InterlockedExchangeAdd(v5 + 2, 0xFFFFFFFF) == 1 )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 8LL))(v5);
  v17 = 0LL;
  v7 = 0LL;
  v18 = 0LL;
  v16 = retaddr;
  v8 = *a1;
  *((_QWORD *)v8 + 40) = retaddr;
  if ( (__int128 *)((char *)v8 + 328) != &v17 )
  {
    std::vector<void *>::_Copy_assign((__int64)v8 + 328, (__int64)&v17);
    v7 = v18;
  }
  if ( (_QWORD)v17 )
    std::_Deallocate<16,0>((char *)v17, (v7 - v17) & 0xFFFFFFFFFFFFFFF8uLL);
  for ( i = 0LL; i < 2; ++i )
    *((_BYTE *)*a1 + i + 12) = 0;
  Concurrency::details::_TaskEventLogger::_LogScheduleTask(
    (Concurrency::details::_Task_impl_base *)((char *)*a1 + 352),
    0);
  v10 = *a1;
  v11 = (char *)operator new(0x118uLL);
  *(_QWORD *)v11 = &Concurrency::details::_PPLTaskHandle<wil::cloud_store_save_result,Concurrency::task<wil::cloud_store_save_result>::_InitialTaskHandle<wil::cloud_store_save_result,_lambda_488a2379e7ac30262845dd5c45e1054b_,Concurrency::details::_TypeSelectorNoAsync>,Concurrency::details::_TaskProcHandle>::`vftable';
  *((_QWORD *)v11 + 1) = 0LL;
  *((_QWORD *)v11 + 2) = 0LL;
  v12 = a1[1];
  if ( v12 )
    _InterlockedIncrement((volatile signed __int32 *)v12 + 2);
  *((_QWORD *)v11 + 1) = *a1;
  *((_QWORD *)v11 + 2) = a1[1];
  *(_QWORD *)v11 = &Concurrency::task<wil::cloud_store_save_result>::_InitialTaskHandle<wil::cloud_store_save_result,_lambda_488a2379e7ac30262845dd5c45e1054b_,Concurrency::details::_TypeSelectorNoAsync>::`vftable';
  *(_OWORD *)(v11 + 24) = *(_OWORD *)a2;
  *(_OWORD *)(v11 + 40) = *(_OWORD *)(a2 + 16);
  v11[56] = *(_BYTE *)(a2 + 32);
  _lambda_fb44d0920ac0e1870d6ed40e337554fa_::_lambda_fb44d0920ac0e1870d6ed40e337554fa_(
    (_lambda_fb44d0920ac0e1870d6ed40e337554fa_ *)(v11 + 64),
    (const struct _lambda_fb44d0920ac0e1870d6ed40e337554fa_ *)(a2 + 40));
  Concurrency::details::_Task_impl_base::_ScheduleTask(v10, (void **)v11, 0);
  Concurrency::task_options::~task_options((Concurrency::task_options *)&v21);
  _lambda_fb44d0920ac0e1870d6ed40e337554fa_::~_lambda_fb44d0920ac0e1870d6ed40e337554fa_((_lambda_fb44d0920ac0e1870d6ed40e337554fa_ *)(a2 + 40));
  return a1;
}
