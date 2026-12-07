/*
 * XREFs of ??$RunWithTelemetry@V_lambda_30c76f5242c6b20fc6bf0ee086deecd9_@@@cloud_store@wil@@CA?AV?$cloud_store_data@UQuietMoment@DoNotDisturb@Data@Windows@@@1@AEBUDiagnosticsInfo@1@W4ReportingKind@1@$$QEAV_lambda_30c76f5242c6b20fc6bf0ee086deecd9_@@@Z
 * Callers:
 *     ??$load_internal@UQuietMoment@DoNotDisturb@Data@Windows@@@cloud_store@wil@@AEAA?AV?$cloud_store_data@UQuietMoment@DoNotDisturb@Data@Windows@@@1@W4cloud_store_load_options@1@PEBU?$ItemReference@UQuietMoment@DoNotDisturb@Data@Windows@@@Platform@Data@Windows@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z
 * Callees:
 *     ??$RunFeatureDispatch@AEAV_lambda_debcb0026eff91acc619fff51beac2d1_@@@details@wil@@YA?AV?$cloud_store_data@UQuietMoment@DoNotDisturb@Data@Windows@@@1@IAEBUDiagnosticsInfo@1@AEAV_lambda_debcb0026eff91acc619fff51beac2d1_@@Utag_return_other@01@@Z
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z
 *     ??1?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@XZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CloudStore@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::cloud_store::RunWithTelemetry<_lambda_30c76f5242c6b20fc6bf0ee086deecd9_>(
        __int64 a1,
        const struct DiagnosticsInfo *a2,
        __int64 a3,
        _QWORD *a4)
{
  __int64 v6; // rdx
  __int64 v7; // r8
  int *v8; // r9
  __int64 v9; // rdx
  _QWORD v11[3]; // [rsp+50h] [rbp-48h] BYREF
  __int64 v12[4]; // [rsp+68h] [rbp-30h] BYREF

  v11[0] = *a4;
  v11[1] = a4[1];
  v11[2] = a4[2];
  std::string::string(v12, a4 + 3);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CloudStore>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_CloudStore>::GetImpl'::`2'::impl,
    v6,
    v7,
    v8);
  wil::details::RunFeatureDispatch<_lambda_debcb0026eff91acc619fff51beac2d1_ &>(a1, v9, a2, (__int64)v11);
  std::string::~string(v12);
  return a1;
}
