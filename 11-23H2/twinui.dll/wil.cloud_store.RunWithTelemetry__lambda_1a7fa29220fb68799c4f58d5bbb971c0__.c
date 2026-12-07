/*
 * XREFs of ??$RunWithTelemetry@V_lambda_1a7fa29220fb68799c4f58d5bbb971c0_@@@cloud_store@wil@@CA?AV?$cloud_store_data@UQuietHoursProfile@Notifications@Data@Windows@@@1@AEBUDiagnosticsInfo@1@W4ReportingKind@1@$$QEAV_lambda_1a7fa29220fb68799c4f58d5bbb971c0_@@@Z
 * Callers:
 *     ??$load_internal@UQuietHoursProfile@Notifications@Data@Windows@@@cloud_store@wil@@AEAA?AV?$cloud_store_data@UQuietHoursProfile@Notifications@Data@Windows@@@1@W4cloud_store_load_options@1@PEBU?$ItemReference@UQuietHoursProfile@Notifications@Data@Windows@@@Platform@Data@Windows@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z
 *     ??0?$cloud_store_data@UQuietHoursProfile@DoNotDisturb@Data@Windows@@@wil@@QEAA@XZ
 *     ??0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z
 *     ??1?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@XZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CloudStore@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall wil::cloud_store::RunWithTelemetry<_lambda_1a7fa29220fb68799c4f58d5bbb971c0_>(
        __int64 a1,
        const struct DiagnosticsInfo *a2,
        __int64 a3,
        _QWORD *a4)
{
  __int64 v6; // rdx
  __int64 v7; // r8
  int *v8; // r9
  struct wil::details::IFunctorHost *v9; // r8
  _QWORD v11[5]; // [rsp+28h] [rbp-41h] BYREF
  _BYTE v12[8]; // [rsp+50h] [rbp-19h] BYREF
  __int64 v13; // [rsp+58h] [rbp-11h]
  int v14; // [rsp+64h] [rbp-5h]
  _QWORD v15[3]; // [rsp+78h] [rbp+Fh] BYREF
  __int64 v16[4]; // [rsp+90h] [rbp+27h] BYREF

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
  wil::cloud_store_data<Windows::Data::DoNotDisturb::QuietHoursProfile>::cloud_store_data<Windows::Data::DoNotDisturb::QuietHoursProfile>(a1);
  v11[0] = &wil::details::functor_wrapper_other<_lambda_5a5c57d64e6e4428b4f3cbe00f411a17_ &,wil::cloud_store_data<Windows::Data::Notifications::QuietHoursProfile>>::`vftable';
  v11[1] = v15;
  v11[2] = a1;
  wil::details::FeatureFunctorHost::FeatureFunctorHost((wil::details::FeatureFunctorHost *)v12, 6201249, a2);
  wil::details::RunFunctor((wil::details *)v11, (struct wil::details::IFunctor *)v12, v9);
  if ( v13 )
  {
    *(_DWORD *)(v13 + 16) = v14;
  }
  std::string::~string(v16);
  return a1;
}
