/*
 * XREFs of ??$load_async@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@QEAA?AV?$task@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Concurrency@@W4cloud_store_load_options@1@PEBD@Z @ 0x1801BF140
 * Callers:
 *     ?OnSingletonInit@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@MEAAJXZ @ 0x1801C5C50 (-OnSingletonInit@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??1?$shared_ptr@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@QEAA@XZ @ 0x18002D288 (--1-$shared_ptr@V-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-Cl.c)
 *     ??0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z @ 0x18005B27C (--0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CloudStore@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800605CC (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CloudStore@@@details@wil@@QEAAX_NW4Report.c)
 *     ?RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z @ 0x1800609C0 (-RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z.c)
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z @ 0x180064548 (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z.c)
 */

// Hidden C++ exception states: #wind=5
_QWORD *__fastcall wil::cloud_store::load_async<Windows::Data::Input::RadialControllerSettingsCache>(
        __int64 a1,
        _QWORD *a2)
{
  __int64 v4; // rdx
  __int64 v5; // r9
  int v6; // r8d
  __int64 v7; // rcx
  struct wil::details::IFunctorHost *v8; // r8
  int v10; // [rsp+20h] [rbp-E0h] BYREF
  int v11; // [rsp+28h] [rbp-D8h]
  __int64 v12; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v13[2]; // [rsp+38h] [rbp-C8h] BYREF
  int v14; // [rsp+48h] [rbp-B8h]
  _QWORD v15[5]; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v16[3]; // [rsp+78h] [rbp-88h] BYREF
  struct DiagnosticsInfo v17; // [rsp+90h] [rbp-70h] BYREF
  const char *v18; // [rsp+98h] [rbp-68h]
  const char *v19; // [rsp+A0h] [rbp-60h]
  __int16 v20; // [rsp+A8h] [rbp-58h]
  _QWORD *v21; // [rsp+B0h] [rbp-50h]
  __int128 v22; // [rsp+B8h] [rbp-48h] BYREF
  int v23; // [rsp+C8h] [rbp-38h]
  __int128 v24; // [rsp+D0h] [rbp-30h] BYREF
  int *v25; // [rsp+E0h] [rbp-20h]
  __int64 *v26; // [rsp+E8h] [rbp-18h]
  char **v27; // [rsp+F0h] [rbp-10h]
  _BYTE v28[8]; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v29; // [rsp+100h] [rbp+0h]
  int v30; // [rsp+10Ch] [rbp+Ch]
  char *v31[3]; // [rsp+120h] [rbp+20h] BYREF
  unsigned __int64 v32; // [rsp+138h] [rbp+38h]
  struct DiagnosticsInfo retaddr; // [rsp+158h] [rbp+58h]

  v21 = a2;
  v11 = 0;
  v31[2] = 0LL;
  v32 = 15LL;
  LOBYTE(v31[0]) = 0;
  std::string::assign(v31, (void *)MultiByteStr, 0LL);
  v12 = 0LL;
  v10 = 2;
  v4 = *(_QWORD *)(a1 + 8);
  if ( v4 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v4 + 8));
    v4 = *(_QWORD *)(a1 + 8);
  }
  v5 = *(_QWORD *)a1;
  v6 = *(_DWORD *)(a1 + 16);
  v23 = v6;
  v7 = *(_QWORD *)(a1 + 32);
  if ( v7 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v7 + 8));
    v7 = *(_QWORD *)(a1 + 32);
  }
  v25 = &v10;
  v26 = &v12;
  v27 = v31;
  v17 = retaddr;
  v18 = "onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h";
  v19 = "LoadAsync";
  v20 = 1153;
  v13[0] = v5;
  v13[1] = v4;
  v22 = 0LL;
  v14 = v6;
  v15[0] = *(_QWORD *)(a1 + 24);
  v15[1] = v7;
  v24 = 0LL;
  v15[2] = &v10;
  v15[3] = &v12;
  v15[4] = v31;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CloudStore>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_CloudStore>::GetImpl'::`2'::impl,
    v4,
    1u,
    v5);
  *a2 = 0LL;
  a2[1] = 0LL;
  v11 = 32;
  v16[0] = &wil::details::functor_wrapper_other<_lambda_4b7b34ef8ed139c0477b7a0d33e8a3fe_ &,Concurrency::task<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>>>::`vftable';
  v16[1] = v13;
  v16[2] = a2;
  wil::details::FeatureFunctorHost::FeatureFunctorHost((wil::details::FeatureFunctorHost *)v28, 6201249, &v17);
  wil::details::RunFunctor((wil::details *)v16, (struct wil::details::IFunctor *)v28, v8);
  if ( v29 )
    *(_DWORD *)(v29 + 16) = v30;
  std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>((__int64)v15);
  std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>((__int64)v13);
  std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>((__int64)&v24);
  std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>((__int64)&v22);
  if ( v32 >= 0x10 )
    std::_Deallocate<16,0>(v31[0], v32 + 1);
  return a2;
}
