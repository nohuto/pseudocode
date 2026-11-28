/*
 * XREFs of ??$?0V_lambda_1c1e762971aec1b5368d5fda6d3537c1_@@@?$task@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@Concurrency@@QEAA@V_lambda_1c1e762971aec1b5368d5fda6d3537c1_@@@Z @ 0x1801B649C
 * Callers:
 *     ?Run@?$functor_wrapper_other@AEAV_lambda_174ece2dce79fb8ad248fad347cbdb9a_@@V?$task@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@Concurrency@@@details@wil@@UEAAJXZ @ 0x1801C6540 (-Run@-$functor_wrapper_other@AEAV_lambda_174ece2dce79fb8ad248fad347cbdb9a_@@V-$task@V-$cloud_sto.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x18000FD24 (--2@YAPEAX_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??1?$shared_ptr@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@QEAA@XZ @ 0x18002D288 (--1-$shared_ptr@V-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-Cl.c)
 *     ??0_lambda_a860f4b17bc69126f5ea97af14215b6b_@@QEAA@AEBV0@@Z @ 0x18005A6E0 (--0_lambda_a860f4b17bc69126f5ea97af14215b6b_@@QEAA@AEBV0@@Z.c)
 *     ??0_Task_impl_base@details@Concurrency@@QEAA@PEAV_CancellationTokenState@12@Uscheduler_ptr@2@@Z @ 0x18005B3C4 (--0_Task_impl_base@details@Concurrency@@QEAA@PEAV_CancellationTokenState@12@Uscheduler_ptr@2@@Z.c)
 *     ??0task_options@Concurrency@@QEAA@XZ @ 0x18005B7D0 (--0task_options@Concurrency@@QEAA@XZ.c)
 *     ??1task_options@Concurrency@@QEAA@XZ @ 0x18005CC38 (--1task_options@Concurrency@@QEAA@XZ.c)
 *     ??1validated_data_reference@cloud_store@wil@@QEAA@XZ @ 0x18005CCC0 (--1validated_data_reference@cloud_store@wil@@QEAA@XZ.c)
 *     ?_Copy_assign@?$vector@PEAXV?$allocator@PEAX@std@@@std@@AEAAXAEBV12@U?$integral_constant@_N$0A@@2@@Z @ 0x1800620D4 (-_Copy_assign@-$vector@PEAXV-$allocator@PEAX@std@@@std@@AEAAXAEBV12@U-$integral_constant@_N$0A@@.c)
 *     ?_RegisterCancellation@_Task_impl_base@details@Concurrency@@QEAAXV?$weak_ptr@U_Task_impl_base@details@Concurrency@@@std@@@Z @ 0x180063C6C (-_RegisterCancellation@_Task_impl_base@details@Concurrency@@QEAAXV-$weak_ptr@U_Task_impl_base@de.c)
 *     ?_ScheduleTask@_Task_impl_base@details@Concurrency@@QEAAXPEAU_TaskProcHandle@23@W4_TaskInliningMode@23@@Z @ 0x1800642C8 (-_ScheduleTask@_Task_impl_base@details@Concurrency@@QEAAXPEAU_TaskProcHandle@23@W4_TaskInliningM.c)
 *     ??0?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@XZ @ 0x1801C18B0 (--0-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=13
__int64 *__fastcall Concurrency::task<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>>::task<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>>(
        __int64 *a1,
        __int64 a2)
{
  __int64 v4; // rcx
  volatile signed __int32 *v5; // rdi
  __int64 v6; // r14
  char *v7; // rsi
  _QWORD *v8; // r12
  __int64 v9; // rax
  __m128i v10; // xmm0
  __int64 v11; // xmm1_8
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rax
  __int64 i; // rcx
  Concurrency::details::_Task_impl_base *v17; // r14
  char *v18; // rsi
  __int64 v19; // rax
  unsigned __int64 v20; // rdx
  __m128i v22; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v23; // [rsp+38h] [rbp-C8h]
  __m128i v24; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v25; // [rsp+50h] [rbp-B0h]
  __m128i *v26; // [rsp+58h] [rbp-A8h]
  __m128i v27; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v28; // [rsp+70h] [rbp-90h]
  __int128 v29; // [rsp+78h] [rbp-88h] BYREF
  __m128i *v30; // [rsp+88h] [rbp-78h]
  __m128i *v31; // [rsp+90h] [rbp-70h]
  void *v32; // [rsp+98h] [rbp-68h]
  __int128 v33; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v34; // [rsp+B0h] [rbp-50h]
  _QWORD v35[2]; // [rsp+B8h] [rbp-48h] BYREF
  __m128i v36; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v37; // [rsp+D8h] [rbp-28h]
  __int64 *v38; // [rsp+E0h] [rbp-20h]
  volatile signed __int32 *v39; // [rsp+E8h] [rbp-18h]
  char *v40; // [rsp+F0h] [rbp-10h]
  char *v41; // [rsp+F8h] [rbp-8h]
  __int128 v42; // [rsp+100h] [rbp+0h] BYREF
  __int64 v43; // [rsp+110h] [rbp+10h] BYREF
  __int64 v44; // [rsp+118h] [rbp+18h]
  __int64 v45; // [rsp+120h] [rbp+20h]
  volatile signed __int32 *v46; // [rsp+128h] [rbp+28h]
  __int64 v47; // [rsp+170h] [rbp+70h]
  void *retaddr; // [rsp+1A8h] [rbp+A8h]

  v38 = a1;
  v47 = a2;
  *a1 = 0LL;
  a1[1] = 0LL;
  Concurrency::task_options::task_options((Concurrency::task_options *)&v43);
  v24 = 0LL;
  v4 = v44;
  if ( v44 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v44 + 8));
    v4 = v44;
  }
  v24.m128i_i64[0] = v43;
  v24.m128i_i64[1] = v4;
  v25 = v45;
  v26 = &v24;
  v5 = v46;
  if ( v46 )
  {
    _InterlockedIncrement(v46 + 2);
    v4 = v24.m128i_i64[1];
  }
  v39 = v5;
  v6 = (__int64)v5;
  if ( !v5 )
    v6 = 2LL;
  v22 = 0LL;
  if ( v4 )
    _InterlockedIncrement((volatile signed __int32 *)(v4 + 8));
  v22 = v24;
  v23 = v25;
  v30 = &v22;
  v7 = (char *)operator new(0x250uLL);
  v40 = v7;
  *(_OWORD *)v7 = 0LL;
  *((_DWORD *)v7 + 2) = 1;
  *((_DWORD *)v7 + 3) = 1;
  *(_QWORD *)v7 = &std::_Ref_count_obj2<Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>>>::`vftable';
  v8 = v7 + 16;
  v41 = v7 + 16;
  v27 = 0LL;
  v9 = v22.m128i_i64[1];
  if ( v22.m128i_i64[1] )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v22.m128i_i64[1] + 8));
    v9 = v22.m128i_i64[1];
  }
  v10 = v22;
  v27 = v22;
  v11 = v23;
  v28 = v23;
  v31 = &v27;
  if ( v9 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v9 + 8));
    v11 = v28;
    v10 = _mm_loadu_si128(&v27);
  }
  v36 = v10;
  v37 = v11;
  Concurrency::details::_Task_impl_base::_Task_impl_base((__int64)v8, v6, v36.m128i_i64);
  *v8 = &Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>>::`vftable';
  wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>::cloud_store_data<Windows::Data::Input::RadialControllerSettings>(v7 + 384);
  *((_QWORD *)v7 + 73) = 0LL;
  std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>((__int64)&v27);
  std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>((__int64)&v22);
  v42 = 0LL;
  v35[0] = *a1;
  *a1 = (__int64)v8;
  v35[1] = a1[1];
  a1[1] = (__int64)v7;
  std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>((__int64)v35);
  std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>((__int64)&v42);
  if ( v6 != 2 )
  {
    v12 = *a1;
    v29 = 0LL;
    v13 = a1[1];
    if ( v13 )
    {
      *(_QWORD *)&v29 = v12;
      *((_QWORD *)&v29 + 1) = v13;
      _InterlockedIncrement((volatile signed __int32 *)(v13 + 12));
    }
    Concurrency::details::_Task_impl_base::_RegisterCancellation(v12, &v29);
  }
  std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>((__int64)&v24);
  if ( v5 && _InterlockedExchangeAdd(v5 + 2, 0xFFFFFFFF) == 1 )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 8LL))(v5);
  v33 = 0LL;
  v14 = 0LL;
  v34 = 0LL;
  v32 = retaddr;
  v15 = *a1;
  *(_QWORD *)(v15 + 320) = retaddr;
  if ( (__int128 *)(v15 + 328) != &v33 )
  {
    std::vector<void *>::_Copy_assign(v15 + 328, (__int64)&v33);
    v14 = v34;
  }
  if ( (_QWORD)v33 )
    std::_Deallocate<16,0>((char *)v33, (v14 - v33) & 0xFFFFFFFFFFFFFFF8uLL);
  for ( i = 0LL; i < 2; ++i )
    *(_BYTE *)(*a1 + i + 12) = 0;
  Concurrency::details::_TaskEventLogger::_LogScheduleTask((Concurrency::details::_TaskEventLogger *)(*a1 + 352), 0);
  v17 = (Concurrency::details::_Task_impl_base *)*a1;
  v18 = (char *)operator new(0xF0uLL);
  *(_QWORD *)v18 = &Concurrency::details::_PPLTaskHandle<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>,Concurrency::task<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>>::_InitialTaskHandle<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>,_lambda_1c1e762971aec1b5368d5fda6d3537c1_,Concurrency::details::_TypeSelectorNoAsync>,Concurrency::details::_TaskProcHandle>::`vftable';
  *((_QWORD *)v18 + 1) = 0LL;
  *((_QWORD *)v18 + 2) = 0LL;
  v19 = a1[1];
  if ( v19 )
    _InterlockedIncrement((volatile signed __int32 *)(v19 + 8));
  *((_QWORD *)v18 + 1) = *a1;
  *((_QWORD *)v18 + 2) = a1[1];
  *(_QWORD *)v18 = &Concurrency::task<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>>::_InitialTaskHandle<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>,_lambda_1c1e762971aec1b5368d5fda6d3537c1_,Concurrency::details::_TypeSelectorNoAsync>::`vftable';
  *(_OWORD *)(v18 + 24) = *(_OWORD *)a2;
  *(_OWORD *)(v18 + 40) = *(_OWORD *)(a2 + 16);
  v18[56] = *(_BYTE *)(a2 + 32);
  _lambda_a860f4b17bc69126f5ea97af14215b6b_::_lambda_a860f4b17bc69126f5ea97af14215b6b_(
    (_lambda_a860f4b17bc69126f5ea97af14215b6b_ *)(v18 + 64),
    (const struct _lambda_a860f4b17bc69126f5ea97af14215b6b_ *)(a2 + 40));
  Concurrency::details::_Task_impl_base::_ScheduleTask(v17, (void **)v18, 0);
  Concurrency::task_options::~task_options((Concurrency::task_options *)&v43);
  v20 = *(_QWORD *)(a2 + 208);
  if ( v20 >= 0x10 )
    std::_Deallocate<16,0>(*(char **)(a2 + 184), v20 + 1);
  *(_QWORD *)(a2 + 200) = 0LL;
  *(_QWORD *)(a2 + 208) = 15LL;
  *(_BYTE *)(a2 + 184) = 0;
  wil::cloud_store::validated_data_reference::~validated_data_reference((wil::cloud_store::validated_data_reference *)(a2 + 80));
  std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>(a2 + 64);
  std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>(a2 + 40);
  return a1;
}
