/*
 * XREFs of ??$?0V_lambda_9ec3d86887f4be16a2220abaeed64b3b_@@@?$task@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Concurrency@@QEAA@V_lambda_9ec3d86887f4be16a2220abaeed64b3b_@@@Z @ 0x1801B6CA8
 * Callers:
 *     ?Run@?$functor_wrapper_other@AEAV_lambda_4b7b34ef8ed139c0477b7a0d33e8a3fe_@@V?$task@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Concurrency@@@details@wil@@UEAAJXZ @ 0x1801C6AD0 (-Run@-$functor_wrapper_other@AEAV_lambda_4b7b34ef8ed139c0477b7a0d33e8a3fe_@@V-$task@V-$cloud_sto.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x18000FD24 (--2@YAPEAX_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??1?$shared_ptr@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@QEAA@XZ @ 0x18002D288 (--1-$shared_ptr@V-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-Cl.c)
 *     ??0_lambda_a860f4b17bc69126f5ea97af14215b6b_@@QEAA@AEBV0@@Z @ 0x18005A6E0 (--0_lambda_a860f4b17bc69126f5ea97af14215b6b_@@QEAA@AEBV0@@Z.c)
 *     ??0task_options@Concurrency@@QEAA@XZ @ 0x18005B7D0 (--0task_options@Concurrency@@QEAA@XZ.c)
 *     ??1task_options@Concurrency@@QEAA@XZ @ 0x18005CC38 (--1task_options@Concurrency@@QEAA@XZ.c)
 *     ??1validated_data_reference@cloud_store@wil@@QEAA@XZ @ 0x18005CCC0 (--1validated_data_reference@cloud_store@wil@@QEAA@XZ.c)
 *     ?_Copy_assign@?$vector@PEAXV?$allocator@PEAX@std@@@std@@AEAAXAEBV12@U?$integral_constant@_N$0A@@2@@Z @ 0x1800620D4 (-_Copy_assign@-$vector@PEAXV-$allocator@PEAX@std@@@std@@AEAAXAEBV12@U-$integral_constant@_N$0A@@.c)
 *     ?_RegisterCancellation@_Task_impl_base@details@Concurrency@@QEAAXV?$weak_ptr@U_Task_impl_base@details@Concurrency@@@std@@@Z @ 0x180063C6C (-_RegisterCancellation@_Task_impl_base@details@Concurrency@@QEAAXV-$weak_ptr@U_Task_impl_base@de.c)
 *     ?_ScheduleTask@_Task_impl_base@details@Concurrency@@QEAAXPEAU_TaskProcHandle@23@W4_TaskInliningMode@23@@Z @ 0x1800642C8 (-_ScheduleTask@_Task_impl_base@details@Concurrency@@QEAAXPEAU_TaskProcHandle@23@W4_TaskInliningM.c)
 *     ??$?0AEAPEAV_CancellationTokenState@details@Concurrency@@AEAUscheduler_ptr@2@@?$_Ref_count_obj2@U?$_Task_impl@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@details@Concurrency@@@std@@QEAA@AEAPEAV_CancellationTokenState@details@Concurrency@@AEAUscheduler_ptr@4@@Z @ 0x1801B628C (--$-0AEAPEAV_CancellationTokenState@details@Concurrency@@AEAUscheduler_ptr@2@@-$_Ref_count_obj2@.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=11
__int64 *__fastcall Concurrency::task<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>>::task<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>>(
        __int64 *a1,
        __int64 a2)
{
  __int64 v4; // rcx
  volatile signed __int32 *v5; // r14
  __int64 v6; // r15
  __int64 v7; // rdi
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rax
  __int64 i; // rcx
  Concurrency::details::_Task_impl_base *v13; // r14
  char *v14; // rdi
  __int64 v15; // rax
  unsigned __int64 v16; // rdx
  __int128 v18; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v19; // [rsp+30h] [rbp-D0h]
  __int64 v20; // [rsp+38h] [rbp-C8h] BYREF
  void *v21; // [rsp+40h] [rbp-C0h]
  __int128 v22; // [rsp+48h] [rbp-B8h] BYREF
  __int128 v23; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v24; // [rsp+68h] [rbp-98h]
  __int128 *v25; // [rsp+70h] [rbp-90h]
  __int128 *v26; // [rsp+78h] [rbp-88h]
  void *v27; // [rsp+80h] [rbp-80h]
  __int128 v28; // [rsp+88h] [rbp-78h] BYREF
  __int64 v29; // [rsp+98h] [rbp-68h]
  _QWORD v30[4]; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v31; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v32; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v33; // [rsp+D8h] [rbp-28h]
  __int64 v34; // [rsp+E0h] [rbp-20h]
  volatile signed __int32 *v35; // [rsp+E8h] [rbp-18h]
  __int64 v36; // [rsp+130h] [rbp+30h]
  void *retaddr; // [rsp+168h] [rbp+68h]

  v30[2] = a1;
  v36 = a2;
  *a1 = 0LL;
  a1[1] = 0LL;
  Concurrency::task_options::task_options((Concurrency::task_options *)&v32);
  v18 = 0LL;
  v4 = v33;
  if ( v33 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v33 + 8));
    v4 = v33;
  }
  *(_QWORD *)&v18 = v32;
  *((_QWORD *)&v18 + 1) = v4;
  v19 = v34;
  v25 = &v18;
  v5 = v35;
  if ( v35 )
  {
    _InterlockedIncrement(v35 + 2);
    v4 = *((_QWORD *)&v18 + 1);
  }
  v30[3] = v5;
  v6 = (__int64)v5;
  if ( !v5 )
    v6 = 2LL;
  v23 = 0LL;
  if ( v4 )
    _InterlockedIncrement((volatile signed __int32 *)(v4 + 8));
  v23 = v18;
  v24 = v19;
  v26 = &v23;
  v20 = v6;
  v21 = operator new(0x1E8uLL);
  v7 = std::_Ref_count_obj2<Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>>>::_Ref_count_obj2<Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>>>(
         (__int64)v21,
         &v20,
         (__int64 *)&v23);
  std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>((__int64)&v23);
  v31 = 0LL;
  v30[0] = *a1;
  *a1 = v7 + 16;
  v30[1] = a1[1];
  a1[1] = v7;
  std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>((__int64)v30);
  std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>((__int64)&v31);
  if ( v6 != 2 )
  {
    v8 = *a1;
    v22 = 0LL;
    v9 = a1[1];
    if ( v9 )
    {
      *(_QWORD *)&v22 = v8;
      *((_QWORD *)&v22 + 1) = v9;
      _InterlockedIncrement((volatile signed __int32 *)(v9 + 12));
    }
    Concurrency::details::_Task_impl_base::_RegisterCancellation(v8, &v22);
  }
  std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>((__int64)&v18);
  if ( v5 && _InterlockedExchangeAdd(v5 + 2, 0xFFFFFFFF) == 1 )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 8LL))(v5);
  v28 = 0LL;
  v10 = 0LL;
  v29 = 0LL;
  v27 = retaddr;
  v11 = *a1;
  *(_QWORD *)(v11 + 320) = retaddr;
  if ( (__int128 *)(v11 + 328) != &v28 )
  {
    std::vector<void *>::_Copy_assign(v11 + 328, (__int64)&v28);
    v10 = v29;
  }
  if ( (_QWORD)v28 )
    std::_Deallocate<16,0>((char *)v28, (v10 - v28) & 0xFFFFFFFFFFFFFFF8uLL);
  for ( i = 0LL; i < 2; ++i )
    *(_BYTE *)(*a1 + i + 12) = 0;
  Concurrency::details::_TaskEventLogger::_LogScheduleTask((Concurrency::details::_TaskEventLogger *)(*a1 + 352), 0);
  v13 = (Concurrency::details::_Task_impl_base *)*a1;
  v14 = (char *)operator new(0xF0uLL);
  v21 = v14;
  *(_QWORD *)v14 = &Concurrency::details::_PPLTaskHandle<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>,Concurrency::task<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>>::_InitialTaskHandle<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>,_lambda_9ec3d86887f4be16a2220abaeed64b3b_,Concurrency::details::_TypeSelectorNoAsync>,Concurrency::details::_TaskProcHandle>::`vftable';
  *((_QWORD *)v14 + 1) = 0LL;
  *((_QWORD *)v14 + 2) = 0LL;
  v15 = a1[1];
  if ( v15 )
    _InterlockedIncrement((volatile signed __int32 *)(v15 + 8));
  *((_QWORD *)v14 + 1) = *a1;
  *((_QWORD *)v14 + 2) = a1[1];
  *(_QWORD *)v14 = &Concurrency::task<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>>::_InitialTaskHandle<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>,_lambda_9ec3d86887f4be16a2220abaeed64b3b_,Concurrency::details::_TypeSelectorNoAsync>::`vftable';
  *(_OWORD *)(v14 + 24) = *(_OWORD *)a2;
  *(_OWORD *)(v14 + 40) = *(_OWORD *)(a2 + 16);
  v14[56] = *(_BYTE *)(a2 + 32);
  _lambda_a860f4b17bc69126f5ea97af14215b6b_::_lambda_a860f4b17bc69126f5ea97af14215b6b_(
    (_lambda_a860f4b17bc69126f5ea97af14215b6b_ *)(v14 + 64),
    (const struct _lambda_a860f4b17bc69126f5ea97af14215b6b_ *)(a2 + 40));
  Concurrency::details::_Task_impl_base::_ScheduleTask(v13, (void **)v14, 0);
  Concurrency::task_options::~task_options((Concurrency::task_options *)&v32);
  v16 = *(_QWORD *)(a2 + 208);
  if ( v16 >= 0x10 )
    std::_Deallocate<16,0>(*(char **)(a2 + 184), v16 + 1);
  *(_QWORD *)(a2 + 200) = 0LL;
  *(_QWORD *)(a2 + 208) = 15LL;
  *(_BYTE *)(a2 + 184) = 0;
  wil::cloud_store::validated_data_reference::~validated_data_reference((wil::cloud_store::validated_data_reference *)(a2 + 80));
  std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>(a2 + 64);
  std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>(a2 + 40);
  return a1;
}
