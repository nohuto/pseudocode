/*
 * XREFs of ??$RunWithTelemetry@V_lambda_fb44d0920ac0e1870d6ed40e337554fa_@@@cloud_store@wil@@CA?AVcloud_store_save_result@1@AEBUDiagnosticsInfo@1@W4ReportingKind@1@$$QEAV_lambda_fb44d0920ac0e1870d6ed40e337554fa_@@@Z @ 0x180130E20
 * Callers:
 *     ?_Do_call@?$_Func_impl_no_alloc@V_lambda_488a2379e7ac30262845dd5c45e1054b_@@Vcloud_store_save_result@wil@@$$V@std@@EEAA?AVcloud_store_save_result@wil@@XZ @ 0x1801365D0 (-_Do_call@-$_Func_impl_no_alloc@V_lambda_488a2379e7ac30262845dd5c45e1054b_@@Vcloud_store_save_re.c)
 * Callees:
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     ??0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z @ 0x1800A38E4 (--0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CloudStore@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800A835C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CloudStore@@@details@wil@@QEAAX_NW4Report.c)
 *     ?RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z @ 0x1800A8634 (-RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z.c)
 *     ??0_lambda_fb44d0920ac0e1870d6ed40e337554fa_@@QEAA@$$QEAV0@@Z @ 0x180132440 (--0_lambda_fb44d0920ac0e1870d6ed40e337554fa_@@QEAA@$$QEAV0@@Z.c)
 *     ??1_lambda_a43da51a4db1976b8cf7c7bbb62121fb_@@QEAA@XZ @ 0x180132BD4 (--1_lambda_a43da51a4db1976b8cf7c7bbb62121fb_@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall wil::cloud_store::RunWithTelemetry<_lambda_fb44d0920ac0e1870d6ed40e337554fa_>(
        _QWORD *a1,
        const struct DiagnosticsInfo *a2,
        unsigned __int8 a3,
        __int64 a4)
{
  __int64 v7; // r9
  __int64 v8; // r9
  __int64 v9; // rdx
  struct wil::details::IFunctorHost *v10; // r8
  _QWORD v12[3]; // [rsp+20h] [rbp-138h] BYREF
  _BYTE v13[8]; // [rsp+38h] [rbp-120h] BYREF
  __int64 v14; // [rsp+40h] [rbp-118h]
  int v15; // [rsp+4Ch] [rbp-10Ch]
  _BYTE v16[224]; // [rsp+60h] [rbp-F8h] BYREF

  _lambda_fb44d0920ac0e1870d6ed40e337554fa_::_lambda_fb44d0920ac0e1870d6ed40e337554fa_(v16, a4);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CloudStore>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_CloudStore>::GetImpl'::`2'::impl,
    1u,
    0,
    v7);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CloudStore>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_CloudStore>::GetImpl'::`2'::impl,
    1u,
    a3,
    v8);
  a1[1] = 0LL;
  *a1 = 0LL;
  v12[0] = &wil::details::functor_wrapper_other<_lambda_a46e73cccae2bada27221a08c6dd354b_ &,wil::cloud_store_save_result>::`vftable';
  v12[1] = v16;
  v12[2] = a1;
  wil::details::FeatureFunctorHost::FeatureFunctorHost((wil::details::FeatureFunctorHost *)v13, v9, a2);
  wil::details::RunFunctor((wil::details *)v12, (struct wil::details::IFunctor *)v13, v10);
  if ( v14 )
    *(_DWORD *)(v14 + 16) = v15;
  _lambda_a43da51a4db1976b8cf7c7bbb62121fb_::~_lambda_a43da51a4db1976b8cf7c7bbb62121fb_((_lambda_a43da51a4db1976b8cf7c7bbb62121fb_ *)v16);
  return a1;
}
