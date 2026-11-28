/*
 * XREFs of ??$RunWithTelemetry@V_lambda_3c4a4be9ea4a1dfcd98d5e2df48c93a0_@@@cloud_store@wil@@CA?AV?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@1@AEBUDiagnosticsInfo@1@W4ReportingKind@1@$$QEAV_lambda_3c4a4be9ea4a1dfcd98d5e2df48c93a0_@@@Z @ 0x1801CC18C
 * Callers:
 *     ?_Do_call@?$_Func_impl_no_alloc@V_lambda_0129554fc0a3e0f717a5f55c516ddcc7_@@V?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@$$V@std@@EEAA?AV?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@XZ @ 0x1801CF640 (-_Do_call@-$_Func_impl_no_alloc@V_lambda_0129554fc0a3e0f717a5f55c516ddcc7_@@V-$cloud_store_data@.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ??0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z @ 0x18005E724 (--0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ??1_lambda_c86cb25bdc39214cf78eec981cdcbdc4_@@QEAA@XZ @ 0x18005EFB8 (--1_lambda_c86cb25bdc39214cf78eec981cdcbdc4_@@QEAA@XZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CloudStore@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180062AB0 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CloudStore@@@details@wil@@QEAAX_NW4Report.c)
 *     ?RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z @ 0x180062E10 (-RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z.c)
 *     ??0_lambda_3c4a4be9ea4a1dfcd98d5e2df48c93a0_@@QEAA@$$QEAV0@@Z @ 0x1801CDB30 (--0_lambda_3c4a4be9ea4a1dfcd98d5e2df48c93a0_@@QEAA@$$QEAV0@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall wil::cloud_store::RunWithTelemetry<_lambda_3c4a4be9ea4a1dfcd98d5e2df48c93a0_>(
        __int64 a1,
        const struct DiagnosticsInfo *a2,
        unsigned __int8 a3,
        __int64 a4)
{
  __int64 v7; // rdx
  __int64 v8; // r9
  __int64 v9; // rdx
  struct wil::details::IFunctorHost *v10; // r8
  _QWORD v12[4]; // [rsp+28h] [rbp-D8h] BYREF
  _BYTE v13[8]; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v14; // [rsp+50h] [rbp-B0h]
  int v15; // [rsp+5Ch] [rbp-A4h]
  _BYTE v16[176]; // [rsp+70h] [rbp-90h] BYREF

  v12[3] = a1;
  _lambda_3c4a4be9ea4a1dfcd98d5e2df48c93a0_::_lambda_3c4a4be9ea4a1dfcd98d5e2df48c93a0_(v16, a4);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CloudStore>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_CloudStore>::GetImpl'::`2'::impl,
    v7,
    a3,
    v8);
  *(_WORD *)a1 = 257;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_WORD *)(a1 + 24) = 1;
  *(_BYTE *)(a1 + 32) = 1;
  v12[0] = &wil::details::functor_wrapper_other<_lambda_2a67b745f276bd0d6515a781c8ec45fb_ &,wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskDesktop>>::`vftable';
  v12[1] = v16;
  v12[2] = a1;
  wil::details::FeatureFunctorHost::FeatureFunctorHost((wil::details::FeatureFunctorHost *)v13, v9, a2);
  wil::details::RunFunctor((wil::details *)v12, (struct wil::details::IFunctor *)v13, v10);
  if ( v14 )
    *(_DWORD *)(v14 + 16) = v15;
  _lambda_c86cb25bdc39214cf78eec981cdcbdc4_::~_lambda_c86cb25bdc39214cf78eec981cdcbdc4_((_lambda_c86cb25bdc39214cf78eec981cdcbdc4_ *)v16);
  return a1;
}
