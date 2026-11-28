/*
 * XREFs of ??$RunWithTelemetry@V_lambda_a4579627ac315ff067230bfe273c9539_@@@cloud_store@wil@@CA?AV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@1@AEBUDiagnosticsInfo@1@W4ReportingKind@1@$$QEAV_lambda_a4579627ac315ff067230bfe273c9539_@@@Z @ 0x1802476E4
 * Callers:
 *     ?_Do_call@?$_Func_impl_no_alloc@V_lambda_1c1e762971aec1b5368d5fda6d3537c1_@@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@$$V@std@@EEAA?AV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@XZ @ 0x180252900 (-_Do_call@-$_Func_impl_no_alloc@V_lambda_1c1e762971aec1b5368d5fda6d3537c1_@@V-$cloud_store_data@.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x180029200 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     memset_0 @ 0x18005EBBC (memset_0.c)
 *     ??0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z @ 0x1800A38E4 (--0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ??0validated_data_reference@cloud_store@wil@@QEAA@$$QEAU012@@Z @ 0x1800A41A0 (--0validated_data_reference@cloud_store@wil@@QEAA@$$QEAU012@@Z.c)
 *     ??1_lambda_c86cb25bdc39214cf78eec981cdcbdc4_@@QEAA@XZ @ 0x1800A4210 (--1_lambda_c86cb25bdc39214cf78eec981cdcbdc4_@@QEAA@XZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CloudStore@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800A835C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CloudStore@@@details@wil@@QEAAX_NW4Report.c)
 *     ?RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z @ 0x1800A8634 (-RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z.c)
 *     ??0?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@XZ @ 0x18024D100 (--0-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=5
void *__fastcall wil::cloud_store::RunWithTelemetry<_lambda_a4579627ac315ff067230bfe273c9539_>(
        void *a1,
        struct DiagnosticsInfo *a2,
        unsigned __int8 a3,
        __int64 a4)
{
  __int64 v8; // r9
  __int64 v9; // r9
  __int64 v10; // rdx
  struct wil::details::IFunctorHost *v11; // r8
  _QWORD v13[5]; // [rsp+28h] [rbp-D8h] BYREF
  _BYTE v14[8]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v15; // [rsp+58h] [rbp-A8h]
  int v16; // [rsp+64h] [rbp-9Ch]
  _QWORD v17[2]; // [rsp+80h] [rbp-80h] BYREF
  int v18; // [rsp+90h] [rbp-70h]
  __int64 v19; // [rsp+98h] [rbp-68h]
  __int64 v20; // [rsp+A0h] [rbp-60h]
  _BYTE v21[96]; // [rsp+A8h] [rbp-58h] BYREF
  int v22; // [rsp+108h] [rbp+8h]
  _BYTE v23[32]; // [rsp+110h] [rbp+10h] BYREF

  v13[3] = a1;
  v13[4] = v17;
  v17[0] = *(_QWORD *)a4;
  v17[1] = *(_QWORD *)(a4 + 8);
  *(_QWORD *)a4 = 0LL;
  *(_QWORD *)(a4 + 8) = 0LL;
  v18 = *(_DWORD *)(a4 + 16);
  v19 = *(_QWORD *)(a4 + 24);
  v20 = *(_QWORD *)(a4 + 32);
  *(_QWORD *)(a4 + 24) = 0LL;
  *(_QWORD *)(a4 + 32) = 0LL;
  wil::cloud_store::validated_data_reference::validated_data_reference((__int64)v21, a4 + 40);
  v22 = *(_DWORD *)(a4 + 136);
  std::string::string((__int64)v23, a4 + 144);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CloudStore>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_CloudStore>::GetImpl'::`2'::impl,
    1u,
    0,
    v8);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CloudStore>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_CloudStore>::GetImpl'::`2'::impl,
    1u,
    a3,
    v9);
  memset_0(a1, 0, 0x98uLL);
  wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>::cloud_store_data<Windows::Data::Input::RadialControllerSettings>(a1);
  v13[0] = &wil::details::functor_wrapper_other<_lambda_44ae966ceaa3ccc9d8ae182a0d7055a8_ &,wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>>::`vftable';
  v13[1] = v17;
  v13[2] = a1;
  wil::details::FeatureFunctorHost::FeatureFunctorHost((wil::details::FeatureFunctorHost *)v14, v10, a2);
  wil::details::RunFunctor((wil::details *)v13, (struct wil::details::IFunctor *)v14, v11);
  if ( v15 )
    *(_DWORD *)(v15 + 16) = v16;
  _lambda_c86cb25bdc39214cf78eec981cdcbdc4_::~_lambda_c86cb25bdc39214cf78eec981cdcbdc4_((_lambda_c86cb25bdc39214cf78eec981cdcbdc4_ *)v17);
  return a1;
}
