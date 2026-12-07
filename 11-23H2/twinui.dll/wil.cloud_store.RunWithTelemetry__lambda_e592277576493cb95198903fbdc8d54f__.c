/*
 * XREFs of ??$RunWithTelemetry@V_lambda_e592277576493cb95198903fbdc8d54f_@@@cloud_store@wil@@CA?AV?$cloud_store_data@UQuietHoursSettings@Notifications@Data@Windows@@@1@AEBUDiagnosticsInfo@1@W4ReportingKind@1@$$QEAV_lambda_e592277576493cb95198903fbdc8d54f_@@@Z
 * Callers:
 *     ??$load_internal@UQuietHoursSettings@Notifications@Data@Windows@@@cloud_store@wil@@AEAA?AV?$cloud_store_data@UQuietHoursSettings@Notifications@Data@Windows@@@1@W4cloud_store_load_options@1@PEBU?$ItemReference@UQuietHoursSettings@Notifications@Data@Windows@@@Platform@Data@Windows@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z
 * Callees:
 *     ??$RunFeatureDispatch@AEAV_lambda_dcacbdc4dedda4dd65f68d4fe6910631_@@@details@wil@@YA?AV?$cloud_store_data@UQuietHoursSettings@Notifications@Data@Windows@@@1@IAEBUDiagnosticsInfo@1@AEAV_lambda_dcacbdc4dedda4dd65f68d4fe6910631_@@Utag_return_other@01@@Z
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z
 *     ??1?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@XZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CloudStore@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     __security_check_cookie
 */

__int64 __fastcall wil::cloud_store::RunWithTelemetry<_lambda_e592277576493cb95198903fbdc8d54f_>(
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
  wil::details::RunFeatureDispatch<_lambda_dcacbdc4dedda4dd65f68d4fe6910631_ &>(a1, v9, a2, (__int64)v11);
  std::string::~string(v12);
  return a1;
}
