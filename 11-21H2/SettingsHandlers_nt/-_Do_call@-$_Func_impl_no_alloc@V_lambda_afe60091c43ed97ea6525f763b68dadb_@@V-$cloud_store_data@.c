/*
 * XREFs of ?_Do_call@?$_Func_impl_no_alloc@V_lambda_afe60091c43ed97ea6525f763b68dadb_@@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@$$V@std@@EEAA?AV?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@XZ @ 0x180062E60
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??1?$shared_ptr@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@QEAA@XZ @ 0x18002D288 (--1-$shared_ptr@V-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-Cl.c)
 *     ??0_lambda_793992b49a688545ecd6f7dcc930ed22_@@QEAA@$$QEAV0@@Z @ 0x18005A7B4 (--0_lambda_793992b49a688545ecd6f7dcc930ed22_@@QEAA@$$QEAV0@@Z.c)
 *     ??0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z @ 0x18005B27C (--0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ??1validated_data_reference@cloud_store@wil@@QEAA@XZ @ 0x18005CCC0 (--1validated_data_reference@cloud_store@wil@@QEAA@XZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CloudStore@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800605CC (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CloudStore@@@details@wil@@QEAAX_NW4Report.c)
 *     ?RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z @ 0x1800609C0 (-RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall std::_Func_impl_no_alloc<_lambda_afe60091c43ed97ea6525f763b68dadb_,wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>,>::_Do_call(
        __int64 a1,
        __int64 a2)
{
  const struct DiagnosticsInfo *v3; // rdi
  unsigned __int8 v4; // bl
  __int64 v5; // rdx
  __int64 v6; // r9
  struct wil::details::IFunctorHost *v7; // r8
  _QWORD v9[4]; // [rsp+28h] [rbp-D8h] BYREF
  _BYTE v10[8]; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v11; // [rsp+50h] [rbp-B0h]
  int v12; // [rsp+5Ch] [rbp-A4h]
  _BYTE v13[24]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v14[16]; // [rsp+88h] [rbp-78h] BYREF
  _BYTE v15[104]; // [rsp+98h] [rbp-68h] BYREF
  char *v16; // [rsp+100h] [rbp+0h]
  __m128i si128; // [rsp+110h] [rbp+10h]

  v9[3] = a2;
  v3 = (const struct DiagnosticsInfo *)(a1 + 8);
  v4 = *(_BYTE *)(a1 + 40);
  _lambda_793992b49a688545ecd6f7dcc930ed22_::_lambda_793992b49a688545ecd6f7dcc930ed22_((__int64)v13, a1 + 48);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CloudStore>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_CloudStore>::GetImpl'::`2'::impl,
    v5,
    v4,
    v6);
  *(_DWORD *)a2 = 1;
  *(_DWORD *)(a2 + 4) = 0;
  *(_QWORD *)(a2 + 8) = 0LL;
  *(_BYTE *)(a2 + 16) = 1;
  *(_QWORD *)(a2 + 32) = 0LL;
  *(_WORD *)(a2 + 40) = 1;
  *(_BYTE *)(a2 + 42) = 1;
  v9[0] = &wil::details::functor_wrapper_other<_lambda_390057d59b9cd822e51db7ac4e667149_ &,wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>>::`vftable';
  v9[1] = v13;
  v9[2] = a2;
  wil::details::FeatureFunctorHost::FeatureFunctorHost((wil::details::FeatureFunctorHost *)v10, 6201249, v3);
  wil::details::RunFunctor((wil::details *)v9, (struct wil::details::IFunctor *)v10, v7);
  if ( v11 )
    *(_DWORD *)(v11 + 16) = v12;
  if ( si128.m128i_i64[1] >= 0x10uLL )
    std::_Deallocate<16,0>(v16, si128.m128i_i64[1] + 1);
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOBYTE(v16) = 0;
  wil::cloud_store::validated_data_reference::~validated_data_reference((wil::cloud_store::validated_data_reference *)v15);
  std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>((__int64)v14);
  std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>((__int64)v13);
  return a2;
}
