/*
 * XREFs of ??$RunWithTelemetry@V_lambda_67ac3771958cb4f0bf72e25b39f66531_@@@cloud_store@wil@@CA?AV?$cloud_store_data@UQuietMoment@Notifications@Data@Windows@@@1@AEBUDiagnosticsInfo@1@W4ReportingKind@1@$$QEAV_lambda_67ac3771958cb4f0bf72e25b39f66531_@@@Z @ 0x1800C8490
 * Callers:
 *     ??$load_internal@UQuietMoment@Notifications@Data@Windows@@@cloud_store@wil@@AEAA?AV?$cloud_store_data@UQuietMoment@Notifications@Data@Windows@@@1@W4cloud_store_load_options@1@PEBU?$ItemReference@UQuietMoment@Notifications@Data@Windows@@@Platform@Data@Windows@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1800CC4A4 (--$load_internal@UQuietMoment@Notifications@Data@Windows@@@cloud_store@wil@@AEAA-AV-$cloud_store.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x18002EE20 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??1?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@XZ @ 0x18006BB80 (--1-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     ??$RunFeatureDispatch@AEAV_lambda_2c78266f0651f40579b05d0ff1285177_@@@details@wil@@YA?AV?$cloud_store_data@UQuietMoment@Notifications@Data@Windows@@@1@IAEBUDiagnosticsInfo@1@AEAV_lambda_2c78266f0651f40579b05d0ff1285177_@@Utag_return_other@01@@Z @ 0x1800C7E70 (--$RunFeatureDispatch@AEAV_lambda_2c78266f0651f40579b05d0ff1285177_@@@details@wil@@YA-AV-$cloud_.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CloudStore@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1803E7FBC (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CloudStore@@@details@wil@@QEAAX_NW4Report.c)
 */

__int64 __fastcall wil::cloud_store::RunWithTelemetry<_lambda_67ac3771958cb4f0bf72e25b39f66531_>(
        __int64 a1,
        const struct DiagnosticsInfo *a2,
        __int64 a3,
        _QWORD *a4)
{
  __int64 v6; // rdx
  _QWORD v8[3]; // [rsp+50h] [rbp-48h] BYREF
  _QWORD v9[4]; // [rsp+68h] [rbp-30h] BYREF

  v8[0] = *a4;
  v8[1] = a4[1];
  v8[2] = a4[2];
  std::string::string(v9, a4 + 3);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CloudStore>::ReportUsage(&`wil::Feature<__WilFeatureTraits_Feature_CloudStore>::GetImpl'::`2'::impl);
  wil::details::RunFeatureDispatch<_lambda_2c78266f0651f40579b05d0ff1285177_ &>(a1, v6, a2, (__int64)v8);
  std::string::~string((__int64)v9);
  return a1;
}
