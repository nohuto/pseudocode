/*
 * XREFs of ?LoadCloudStoreData@AdaptiveColorAndNightLightWarning@DataModel@SystemSettings@@AEAAXXZ @ 0x18005F94C
 * Callers:
 *     ??0AdaptiveColorAndNightLightWarning@DataModel@SystemSettings@@QEAA@XZ @ 0x18005ACA0 (--0AdaptiveColorAndNightLightWarning@DataModel@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??1?$shared_ptr@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@QEAA@XZ @ 0x18002D288 (--1-$shared_ptr@V-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-Cl.c)
 *     ??$com_weak_query@PEAVAdaptiveColorAndNightLightWarning@DataModel@SystemSettings@@@wil@@YA?AV?$com_ptr_t@UIWeakReference@@Uerr_exception_policy@wil@@@0@$$QEAPEAVAdaptiveColorAndNightLightWarning@DataModel@SystemSettings@@@Z @ 0x180059550 (--$com_weak_query@PEAVAdaptiveColorAndNightLightWarning@DataModel@SystemSettings@@@wil@@YA-AV-$c.c)
 *     Concurrency::task_wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings___::then__lambda_67f694dbf616e8e526038b6637cc18ce___ @ 0x180059764 (Concurrency--task_wil--cloud_store_data_Windows--Data--BlueLightReduction--Settings___--then__la.c)
 *     Concurrency::task_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState___::then__lambda_b220e006eac5c2ef40d0e33ed725feab___ @ 0x180059AA4 (Concurrency--task_wil--cloud_store_data_Windows--Data--BlueLightReduction--BlueLightReductionSta.c)
 *     ??0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z @ 0x18005B27C (--0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CloudStore@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800605CC (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CloudStore@@@details@wil@@QEAAX_NW4Report.c)
 *     ?RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z @ 0x1800609C0 (-RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z.c)
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z @ 0x180064548 (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=20
void __fastcall SystemSettings::DataModel::AdaptiveColorAndNightLightWarning::LoadCloudStoreData(
        SystemSettings::DataModel::AdaptiveColorAndNightLightWarning *this)
{
  __int64 v2; // rcx
  __int64 v3; // r9
  __int64 v4; // r8
  __int64 v5; // rdx
  struct wil::details::IFunctorHost *v6; // r8
  __int64 *v7; // rax
  __int64 v8; // rdi
  __int64 v9; // rcx
  __int64 v10; // r9
  __int64 v11; // r8
  __int64 v12; // rdx
  struct wil::details::IFunctorHost *v13; // r8
  __int64 *v14; // rax
  __int64 v15; // rdi
  int v16; // [rsp+20h] [rbp-E0h] BYREF
  int v17; // [rsp+28h] [rbp-D8h] BYREF
  int v18; // [rsp+30h] [rbp-D0h]
  __int64 v19; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v20; // [rsp+40h] [rbp-C0h] BYREF
  __int64 (__fastcall ***v21)(_QWORD, GUID *, __int64 *); // [rsp+48h] [rbp-B8h] BYREF
  __int64 v22; // [rsp+50h] [rbp-B0h] BYREF
  __int64 (__fastcall ***v23)(_QWORD, GUID *, __int64 *); // [rsp+58h] [rbp-A8h] BYREF
  __int64 v24; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v25; // [rsp+68h] [rbp-98h] BYREF
  __int128 v26; // [rsp+78h] [rbp-88h] BYREF
  _QWORD v27[2]; // [rsp+88h] [rbp-78h] BYREF
  _QWORD v28[2]; // [rsp+98h] [rbp-68h] BYREF
  _QWORD v29[2]; // [rsp+A8h] [rbp-58h] BYREF
  int v30; // [rsp+B8h] [rbp-48h]
  _QWORD v31[5]; // [rsp+C0h] [rbp-40h] BYREF
  _QWORD v32[2]; // [rsp+E8h] [rbp-18h] BYREF
  int v33; // [rsp+F8h] [rbp-8h]
  _QWORD v34[5]; // [rsp+100h] [rbp+0h] BYREF
  _QWORD v35[3]; // [rsp+128h] [rbp+28h] BYREF
  _QWORD v36[3]; // [rsp+140h] [rbp+40h] BYREF
  DiagnosticsInfo v37; // [rsp+158h] [rbp+58h] BYREF
  const char *v38; // [rsp+160h] [rbp+60h]
  const char *v39; // [rsp+168h] [rbp+68h]
  __int16 v40; // [rsp+170h] [rbp+70h]
  struct DiagnosticsInfo v41; // [rsp+178h] [rbp+78h] BYREF
  const char *v42; // [rsp+180h] [rbp+80h]
  const char *v43; // [rsp+188h] [rbp+88h]
  __int16 v44; // [rsp+190h] [rbp+90h]
  _QWORD v45[2]; // [rsp+198h] [rbp+98h] BYREF
  _QWORD v46[2]; // [rsp+1A8h] [rbp+A8h] BYREF
  __int128 v47; // [rsp+1B8h] [rbp+B8h] BYREF
  int v48; // [rsp+1C8h] [rbp+C8h]
  __int128 v49; // [rsp+1D0h] [rbp+D0h] BYREF
  int *v50; // [rsp+1E0h] [rbp+E0h]
  __int64 *v51; // [rsp+1E8h] [rbp+E8h]
  char **v52; // [rsp+1F0h] [rbp+F0h]
  __int128 v53; // [rsp+1F8h] [rbp+F8h] BYREF
  int v54; // [rsp+208h] [rbp+108h]
  __int128 v55; // [rsp+210h] [rbp+110h] BYREF
  int *v56; // [rsp+220h] [rbp+120h]
  __int64 *v57; // [rsp+228h] [rbp+128h]
  char **v58; // [rsp+230h] [rbp+130h]
  _BYTE v59[8]; // [rsp+238h] [rbp+138h] BYREF
  __int64 v60; // [rsp+240h] [rbp+140h]
  int v61; // [rsp+24Ch] [rbp+14Ch]
  _BYTE v62[8]; // [rsp+260h] [rbp+160h] BYREF
  __int64 v63; // [rsp+268h] [rbp+168h]
  int v64; // [rsp+274h] [rbp+174h]
  char *v65[2]; // [rsp+288h] [rbp+188h] BYREF
  __int64 v66; // [rsp+298h] [rbp+198h]
  unsigned __int64 v67; // [rsp+2A0h] [rbp+1A0h]
  char *v68[2]; // [rsp+2A8h] [rbp+1A8h] BYREF
  __int64 v69; // [rsp+2B8h] [rbp+1B8h]
  unsigned __int64 v70; // [rsp+2C0h] [rbp+1C0h]
  DiagnosticsInfo retaddr; // [rsp+2F8h] [rbp+1F8h]

  v18 = 0;
  v66 = 0LL;
  v67 = 15LL;
  LOBYTE(v65[0]) = 0;
  std::string::assign(v65, (void *)MultiByteStr, 0LL);
  v19 = 0LL;
  v16 = 0;
  v2 = *((_QWORD *)this + 40);
  if ( v2 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v2 + 8));
    v2 = *((_QWORD *)this + 40);
  }
  v3 = *((_QWORD *)this + 39);
  v4 = *((unsigned int *)this + 82);
  v48 = *((_DWORD *)this + 82);
  v5 = *((_QWORD *)this + 43);
  if ( v5 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v5 + 8));
    v5 = *((_QWORD *)this + 43);
  }
  v50 = &v16;
  v51 = &v19;
  v52 = v65;
  v37 = retaddr;
  v38 = "onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h";
  v39 = "LoadAsync";
  v40 = 1153;
  v29[0] = v3;
  v29[1] = v2;
  v47 = 0LL;
  v30 = v4;
  v31[0] = *((_QWORD *)this + 42);
  v31[1] = v5;
  v49 = 0LL;
  v31[2] = &v16;
  v31[3] = &v19;
  v31[4] = v65;
  LOBYTE(v4) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CloudStore>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_CloudStore>::GetImpl'::`2'::impl,
    v5,
    v4);
  v25 = 0LL;
  v18 = 32;
  v35[0] = &wil::details::functor_wrapper_other<_lambda_b66ca1817b799b9b6b3a1ba74a8dfb7c_ &,Concurrency::task<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>>::`vftable';
  v35[1] = v29;
  v35[2] = &v25;
  wil::details::FeatureFunctorHost::FeatureFunctorHost((wil::details::FeatureFunctorHost *)v59, 6201249, &v37);
  wil::details::RunFunctor((wil::details *)v35, (struct wil::details::IFunctor *)v59, v6);
  if ( v60 )
    *(_DWORD *)(v60 + 16) = v61;
  std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>((__int64)v31);
  std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>((__int64)v29);
  std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>((__int64)&v49);
  std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>((__int64)&v47);
  if ( v67 >= 0x10 )
    std::_Deallocate<16,0>(v65[0], v67 + 1);
  v66 = 0LL;
  v67 = 15LL;
  LOBYTE(v65[0]) = 0;
  v21 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))this;
  v7 = wil::com_weak_query<SystemSettings::DataModel::AdaptiveColorAndNightLightWarning *>(&v22, &v21);
  v8 = *v7;
  *v7 = 0LL;
  v27[0] = v8;
  v27[1] = this;
  Concurrency::task_wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings___::then__lambda_67f694dbf616e8e526038b6637cc18ce___(
    (Concurrency::details::_Task_impl_base **)&v25,
    v45,
    v27);
  std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>((__int64)v45);
  if ( v8 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  if ( v22 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
  std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>((__int64)&v25);
  v69 = 0LL;
  v70 = 15LL;
  LOBYTE(v68[0]) = 0;
  std::string::assign(v68, (void *)MultiByteStr, 0LL);
  v20 = 0LL;
  v17 = 0;
  v9 = *((_QWORD *)this + 40);
  if ( v9 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v9 + 8));
    v9 = *((_QWORD *)this + 40);
  }
  v10 = *((_QWORD *)this + 39);
  v11 = *((unsigned int *)this + 82);
  v54 = *((_DWORD *)this + 82);
  v12 = *((_QWORD *)this + 43);
  if ( v12 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v12 + 8));
    v12 = *((_QWORD *)this + 43);
  }
  v56 = &v17;
  v57 = &v20;
  v58 = v68;
  v41 = retaddr;
  v42 = "onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h";
  v43 = "LoadAsync";
  v44 = 1153;
  v32[0] = v10;
  v32[1] = v9;
  v53 = 0LL;
  v33 = v11;
  v34[0] = *((_QWORD *)this + 42);
  v34[1] = v12;
  v55 = 0LL;
  v34[2] = &v17;
  v34[3] = &v20;
  v34[4] = v68;
  LOBYTE(v11) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CloudStore>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_CloudStore>::GetImpl'::`2'::impl,
    v12,
    v11);
  v26 = 0LL;
  v18 = 2079;
  v36[0] = &wil::details::functor_wrapper_other<_lambda_5e15b243d338b9a40bd0da814d4e4f9c_ &,Concurrency::task<wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>>>::`vftable';
  v36[1] = v32;
  v36[2] = &v26;
  wil::details::FeatureFunctorHost::FeatureFunctorHost((wil::details::FeatureFunctorHost *)v62, 6201249, &v41);
  wil::details::RunFunctor((wil::details *)v36, (struct wil::details::IFunctor *)v62, v13);
  if ( v63 )
    *(_DWORD *)(v63 + 16) = v64;
  std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>((__int64)v34);
  std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>((__int64)v32);
  std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>((__int64)&v55);
  std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>((__int64)&v53);
  if ( v70 >= 0x10 )
    std::_Deallocate<16,0>(v68[0], v70 + 1);
  v69 = 0LL;
  v70 = 15LL;
  LOBYTE(v68[0]) = 0;
  v23 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))this;
  v14 = wil::com_weak_query<SystemSettings::DataModel::AdaptiveColorAndNightLightWarning *>(&v24, &v23);
  v15 = *v14;
  *v14 = 0LL;
  v28[0] = v15;
  v28[1] = this;
  Concurrency::task_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState___::then__lambda_b220e006eac5c2ef40d0e33ed725feab___(
    (Concurrency::details::_Task_impl_base **)&v26,
    v46,
    v28);
  std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>((__int64)v46);
  if ( v15 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
  if ( v24 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
  std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>((__int64)&v26);
}
