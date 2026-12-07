/*
 * XREFs of ??$RunWithTelemetry@V_lambda_2cebb461b2205d835f707073c5894180_@@@cloud_store@wil@@CA?AV?$cloud_store_data@UShellHandwriting@InkAndPen@Input@Data@Windows@@@1@AEBUDiagnosticsInfo@1@W4ReportingKind@1@$$QEAV_lambda_2cebb461b2205d835f707073c5894180_@@@Z
 * Callers:
 *     ??$load_internal@UShellHandwriting@InkAndPen@Input@Data@Windows@@@cloud_store@wil@@AEAA?AV?$cloud_store_data@UShellHandwriting@InkAndPen@Input@Data@Windows@@@1@W4cloud_store_load_options@1@PEBU?$ItemReference@UShellHandwriting@InkAndPen@Input@Data@Windows@@@Platform@Data@Windows@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z
 *     ??0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CloudStore@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall wil::cloud_store::RunWithTelemetry<_lambda_2cebb461b2205d835f707073c5894180_>(
        __int64 a1,
        const struct DiagnosticsInfo *a2,
        __int64 a3,
        _QWORD *a4)
{
  __int64 v6; // rdx
  __int64 v7; // r8
  int *v8; // r9
  struct wil::details::IFunctorHost *v9; // r8
  _QWORD v11[4]; // [rsp+28h] [rbp-31h] BYREF
  _BYTE v12[8]; // [rsp+48h] [rbp-11h] BYREF
  __int64 v13; // [rsp+50h] [rbp-9h]
  int v14; // [rsp+5Ch] [rbp+3h]
  _QWORD v15[3]; // [rsp+70h] [rbp+17h] BYREF
  const void *v16[4]; // [rsp+88h] [rbp+2Fh] BYREF

  v11[3] = a1;
  v15[0] = *a4;
  v15[1] = a4[1];
  v15[2] = a4[2];
  std::string::string(v16, a4 + 3);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CloudStore>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_CloudStore>::GetImpl'::`2'::impl,
    v6,
    v7,
    v8);
  *(_BYTE *)a1 = 1;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_WORD *)(a1 + 24) = 1;
  *(_BYTE *)(a1 + 32) = 1;
  v11[0] = &wil::details::functor_wrapper_other<_lambda_117c2eb32403baaa96ee05aa93d3cd13_ &,wil::cloud_store_data<Windows::Data::Input::InkAndPen::ShellHandwriting>>::`vftable';
  v11[1] = v15;
  v11[2] = a1;
  wil::details::FeatureFunctorHost::FeatureFunctorHost((wil::details::FeatureFunctorHost *)v12, 6201249, a2);
  wil::details::RunFunctor((wil::details *)v11, (struct wil::details::IFunctor *)v12, v9);
  if ( v13 )
  {
    *(_DWORD *)(v13 + 16) = v14;
  }
  std::string::_Tidy(v16, 1, 0LL);
  return a1;
}
