/*
 * XREFs of ??$save_async@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@QEAA?AV?$task@Vcloud_store_save_result@wil@@@Concurrency@@AEBV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@1@W4cloud_store_save_options@1@_KPEBD@Z @ 0x1801BFAD8
 * Callers:
 *     ?SaveSettingsCacheAsync@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJXZ @ 0x1801C6EF0 (-SaveSettingsCacheAsync@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??1?$shared_ptr@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@QEAA@XZ @ 0x18002D288 (--1-$shared_ptr@V-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-Cl.c)
 *     ??0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z @ 0x18005B27C (--0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CloudStore@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800605CC (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CloudStore@@@details@wil@@QEAAX_NW4Report.c)
 *     ?RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z @ 0x1800609C0 (-RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z.c)
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z @ 0x180064548 (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z.c)
 */

_QWORD *__fastcall wil::cloud_store::save_async<Windows::Data::Input::RadialControllerSettingsCache>(
        __int64 a1,
        _QWORD *a2,
        __int64 a3)
{
  __int64 v6; // rdx
  __int64 v7; // r9
  int v8; // r8d
  __int64 v9; // rcx
  struct wil::details::IFunctorHost *v10; // r8
  int v12; // [rsp+20h] [rbp-E0h] BYREF
  int v13; // [rsp+28h] [rbp-D8h]
  __int64 v14; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v15; // [rsp+38h] [rbp-C8h] BYREF
  _QWORD v16[3]; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v17[2]; // [rsp+58h] [rbp-A8h] BYREF
  int v18; // [rsp+68h] [rbp-98h]
  _QWORD v19[7]; // [rsp+70h] [rbp-90h] BYREF
  struct DiagnosticsInfo v20; // [rsp+A8h] [rbp-58h] BYREF
  const char *v21; // [rsp+B0h] [rbp-50h]
  const char *v22; // [rsp+B8h] [rbp-48h]
  __int16 v23; // [rsp+C0h] [rbp-40h]
  _QWORD *v24; // [rsp+C8h] [rbp-38h]
  __int128 v25; // [rsp+D0h] [rbp-30h] BYREF
  int v26; // [rsp+E0h] [rbp-20h]
  __int128 v27; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v28; // [rsp+F8h] [rbp-8h]
  __int64 *v29; // [rsp+100h] [rbp+0h]
  int *v30; // [rsp+108h] [rbp+8h]
  __int64 *v31; // [rsp+110h] [rbp+10h]
  char **v32; // [rsp+118h] [rbp+18h]
  _BYTE v33[8]; // [rsp+120h] [rbp+20h] BYREF
  __int64 v34; // [rsp+128h] [rbp+28h]
  int v35; // [rsp+134h] [rbp+34h]
  char *v36[3]; // [rsp+148h] [rbp+48h] BYREF
  unsigned __int64 v37; // [rsp+160h] [rbp+60h]
  struct DiagnosticsInfo retaddr; // [rsp+188h] [rbp+88h]

  v24 = a2;
  v13 = 0;
  v36[2] = 0LL;
  v37 = 15LL;
  LOBYTE(v36[0]) = 0;
  std::string::assign(v36, (void *)MultiByteStr, 0LL);
  v15 = 0LL;
  v12 = 0;
  v14 = 0LL;
  v6 = *(_QWORD *)(a1 + 8);
  if ( v6 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v6 + 8));
    v6 = *(_QWORD *)(a1 + 8);
  }
  v7 = *(_QWORD *)a1;
  v8 = *(_DWORD *)(a1 + 16);
  v26 = v8;
  v9 = *(_QWORD *)(a1 + 32);
  if ( v9 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v9 + 8));
    v9 = *(_QWORD *)(a1 + 32);
  }
  v28 = a3;
  v29 = &v14;
  v30 = &v12;
  v31 = &v15;
  v32 = v36;
  v20 = retaddr;
  v21 = "onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h";
  v22 = "SaveAsync";
  v23 = 1291;
  v17[0] = v7;
  v17[1] = v6;
  v25 = 0LL;
  v18 = v8;
  v19[0] = *(_QWORD *)(a1 + 24);
  v19[1] = v9;
  v27 = 0LL;
  v19[2] = a3;
  v19[3] = &v14;
  v19[4] = &v12;
  v19[5] = &v15;
  v19[6] = v36;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CloudStore>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_CloudStore>::GetImpl'::`2'::impl,
    v6,
    1u,
    v7);
  *a2 = 0LL;
  a2[1] = 0LL;
  v13 = 32;
  v16[0] = &wil::details::functor_wrapper_other<_lambda_e5b68c78e4538d22195c6a447b7c64b2_ &,Concurrency::task<wil::cloud_store_save_result>>::`vftable';
  v16[1] = v17;
  v16[2] = a2;
  wil::details::FeatureFunctorHost::FeatureFunctorHost((wil::details::FeatureFunctorHost *)v33, 6201249, &v20);
  wil::details::RunFunctor((wil::details *)v16, (struct wil::details::IFunctor *)v33, v10);
  if ( v34 )
    *(_DWORD *)(v34 + 16) = v35;
  std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>((__int64)v19);
  std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>((__int64)v17);
  std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>((__int64)&v27);
  std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>((__int64)&v25);
  if ( v37 >= 0x10 )
    std::_Deallocate<16,0>(v36[0], v37 + 1);
  return a2;
}
