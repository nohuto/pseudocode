/*
 * XREFs of ??$RunWithTelemetry@V_lambda_45cf722d3e94ecc5e0c307c5272a3adf_@@@cloud_store@wil@@CA?AV?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@1@AEBUDiagnosticsInfo@1@W4ReportingKind@1@$$QEAV_lambda_45cf722d3e94ecc5e0c307c5272a3adf_@@@Z @ 0x18005ACBC
 * Callers:
 *     ?_Do_call@?$_Func_impl_no_alloc@V_lambda_e0fd177ccb7d24a079d2a555b7ad3de5_@@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@$$V@std@@EEAA?AV?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@XZ @ 0x180064A00 (-_Do_call@-$_Func_impl_no_alloc@V_lambda_e0fd177ccb7d24a079d2a555b7ad3de5_@@V-$cloud_store_data@.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ??0_lambda_45cf722d3e94ecc5e0c307c5272a3adf_@@QEAA@$$QEAV0@@Z @ 0x18005D60C (--0_lambda_45cf722d3e94ecc5e0c307c5272a3adf_@@QEAA@$$QEAV0@@Z.c)
 *     ??0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z @ 0x18005E724 (--0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ??1_lambda_c86cb25bdc39214cf78eec981cdcbdc4_@@QEAA@XZ @ 0x18005EFB8 (--1_lambda_c86cb25bdc39214cf78eec981cdcbdc4_@@QEAA@XZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CloudStore@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180062AB0 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CloudStore@@@details@wil@@QEAAX_NW4Report.c)
 *     ?RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z @ 0x180062E10 (-RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall wil::cloud_store::RunWithTelemetry<_lambda_45cf722d3e94ecc5e0c307c5272a3adf_>(
        __int64 a1,
        const struct DiagnosticsInfo *a2,
        char a3,
        __int64 a4)
{
  __int64 v7; // r8
  __int64 v8; // rdx
  unsigned int v9; // edx
  struct wil::details::IFunctorHost *v10; // r8
  _QWORD v12[4]; // [rsp+28h] [rbp-D8h] BYREF
  _BYTE v13[8]; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v14; // [rsp+50h] [rbp-B0h]
  int v15; // [rsp+5Ch] [rbp-A4h]
  _BYTE v16[176]; // [rsp+70h] [rbp-90h] BYREF

  v12[3] = a1;
  _lambda_45cf722d3e94ecc5e0c307c5272a3adf_::_lambda_45cf722d3e94ecc5e0c307c5272a3adf_(v16, a4);
  LOBYTE(v7) = a3;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CloudStore>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_CloudStore>::GetImpl'::`2'::impl,
    v8,
    v7);
  *(_DWORD *)a1 = 256;
  *(_QWORD *)(a1 + 4) = 262144000LL;
  *(_WORD *)(a1 + 12) = 0;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_WORD *)(a1 + 32) = 1;
  *(_BYTE *)(a1 + 40) = 1;
  v12[0] = &wil::details::functor_wrapper_other<_lambda_88c0b0fe9017b2457eeb2e558736fdc3_ &,wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>::`vftable';
  v12[1] = v16;
  v12[2] = a1;
  wil::details::FeatureFunctorHost::FeatureFunctorHost((wil::details::FeatureFunctorHost *)v13, v9, a2);
  wil::details::RunFunctor((wil::details *)v12, (struct wil::details::IFunctor *)v13, v10);
  if ( v14 )
    *(_DWORD *)(v14 + 16) = v15;
  _lambda_c86cb25bdc39214cf78eec981cdcbdc4_::~_lambda_c86cb25bdc39214cf78eec981cdcbdc4_((_lambda_c86cb25bdc39214cf78eec981cdcbdc4_ *)v16);
  return a1;
}
