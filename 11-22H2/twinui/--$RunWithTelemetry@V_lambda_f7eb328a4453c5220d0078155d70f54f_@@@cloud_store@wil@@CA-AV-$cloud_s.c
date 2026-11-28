/*
 * XREFs of ??$RunWithTelemetry@V_lambda_f7eb328a4453c5220d0078155d70f54f_@@@cloud_store@wil@@CA?AV?$cloud_store_data@UInkPlatformSettings@InkAndPen@Input@Data@Windows@@@1@AEBUDiagnosticsInfo@1@W4ReportingKind@1@$$QEAV_lambda_f7eb328a4453c5220d0078155d70f54f_@@@Z @ 0x1803E4EC4
 * Callers:
 *     ??$load_internal@UInkPlatformSettings@InkAndPen@Input@Data@Windows@@@cloud_store@wil@@AEAA?AV?$cloud_store_data@UInkPlatformSettings@InkAndPen@Input@Data@Windows@@@1@W4cloud_store_load_options@1@PEBU?$ItemReference@UInkPlatformSettings@InkAndPen@Input@Data@Windows@@@Platform@Data@Windows@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1803E5F5C (--$load_internal@UInkPlatformSettings@InkAndPen@Input@Data@Windows@@@cloud_store@wil@@AEAA-AV-$c.c)
 * Callees:
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x18002E8B0 (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x18002EE20 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     ??$RunFeatureDispatch@AEAV_lambda_6fdc6989a1bf9ccce3f87ad2dcecd4fe_@@@details@wil@@YA?AV?$cloud_store_data@UInkPlatformSettings@InkAndPen@Input@Data@Windows@@@1@IAEBUDiagnosticsInfo@1@AEAV_lambda_6fdc6989a1bf9ccce3f87ad2dcecd4fe_@@Utag_return_other@01@@Z @ 0x1803E4C9C (--$RunFeatureDispatch@AEAV_lambda_6fdc6989a1bf9ccce3f87ad2dcecd4fe_@@@details@wil@@YA-AV-$cloud_.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CloudStore@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1803E7FBC (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CloudStore@@@details@wil@@QEAAX_NW4Report.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::cloud_store::RunWithTelemetry<_lambda_f7eb328a4453c5220d0078155d70f54f_>(
        __int64 a1,
        const struct DiagnosticsInfo *a2,
        __int64 a3,
        _QWORD *a4)
{
  __int64 v6; // rdx
  _QWORD v8[3]; // [rsp+50h] [rbp-48h] BYREF
  void *v9[4]; // [rsp+68h] [rbp-30h] BYREF

  v8[0] = *a4;
  v8[1] = a4[1];
  v8[2] = a4[2];
  std::string::string(v9, a4 + 3);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CloudStore>::ReportUsage(&`wil::Feature<__WilFeatureTraits_Feature_CloudStore>::GetImpl'::`2'::impl);
  wil::details::RunFeatureDispatch<_lambda_6fdc6989a1bf9ccce3f87ad2dcecd4fe_ &>(a1, v6, a2, (__int64)v8);
  std::string::_Tidy(v9, 1, 0LL);
  return a1;
}
