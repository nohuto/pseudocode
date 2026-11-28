/*
 * XREFs of ?_Do_call@?$_Func_impl_no_alloc@V_lambda_488a2379e7ac30262845dd5c45e1054b_@@Vcloud_store_save_result@wil@@$$V@std@@EEAA?AVcloud_store_save_result@wil@@XZ @ 0x1800E0960
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ??0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z @ 0x18005B27C (--0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CloudStore@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800605CC (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CloudStore@@@details@wil@@QEAAX_NW4Report.c)
 *     ?RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z @ 0x1800609C0 (-RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z.c)
 *     ??0_lambda_fb44d0920ac0e1870d6ed40e337554fa_@@QEAA@$$QEAV0@@Z @ 0x1800DCD60 (--0_lambda_fb44d0920ac0e1870d6ed40e337554fa_@@QEAA@$$QEAV0@@Z.c)
 *     ??1_lambda_fb44d0920ac0e1870d6ed40e337554fa_@@QEAA@XZ @ 0x1800DD1E4 (--1_lambda_fb44d0920ac0e1870d6ed40e337554fa_@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall std::_Func_impl_no_alloc<_lambda_488a2379e7ac30262845dd5c45e1054b_,wil::cloud_store_save_result,>::_Do_call(
        __int64 a1,
        _QWORD *a2)
{
  const struct DiagnosticsInfo *v3; // rdi
  unsigned __int8 v4; // bl
  __int64 v5; // rdx
  __int64 v6; // r9
  struct wil::details::IFunctorHost *v7; // r8
  _QWORD v9[3]; // [rsp+20h] [rbp-138h] BYREF
  _BYTE v10[8]; // [rsp+38h] [rbp-120h] BYREF
  __int64 v11; // [rsp+40h] [rbp-118h]
  int v12; // [rsp+4Ch] [rbp-10Ch]
  _BYTE v13[224]; // [rsp+60h] [rbp-F8h] BYREF

  v3 = (const struct DiagnosticsInfo *)(a1 + 8);
  v4 = *(_BYTE *)(a1 + 40);
  _lambda_fb44d0920ac0e1870d6ed40e337554fa_::_lambda_fb44d0920ac0e1870d6ed40e337554fa_((__int64)v13, a1 + 48);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CloudStore>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_CloudStore>::GetImpl'::`2'::impl,
    v5,
    v4,
    v6);
  *a2 = 0LL;
  v9[0] = &wil::details::functor_wrapper_other<_lambda_a46e73cccae2bada27221a08c6dd354b_ &,wil::cloud_store_save_result>::`vftable';
  v9[1] = v13;
  v9[2] = a2;
  wil::details::FeatureFunctorHost::FeatureFunctorHost((wil::details::FeatureFunctorHost *)v10, 6201249, v3);
  wil::details::RunFunctor((wil::details *)v9, (struct wil::details::IFunctor *)v10, v7);
  if ( v11 )
    *(_DWORD *)(v11 + 16) = v12;
  _lambda_fb44d0920ac0e1870d6ed40e337554fa_::~_lambda_fb44d0920ac0e1870d6ed40e337554fa_((_lambda_fb44d0920ac0e1870d6ed40e337554fa_ *)v13);
  return a2;
}
