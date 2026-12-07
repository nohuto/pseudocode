/*
 * XREFs of ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CloudStore@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 * Callers:
 *     ??$RunWithTelemetry@V_lambda_1a7fa29220fb68799c4f58d5bbb971c0_@@@cloud_store@wil@@CA?AV?$cloud_store_data@UQuietHoursProfile@Notifications@Data@Windows@@@1@AEBUDiagnosticsInfo@1@W4ReportingKind@1@$$QEAV_lambda_1a7fa29220fb68799c4f58d5bbb971c0_@@@Z
 *     ??$RunWithTelemetry@V_lambda_2cebb461b2205d835f707073c5894180_@@@cloud_store@wil@@CA?AV?$cloud_store_data@UShellHandwriting@InkAndPen@Input@Data@Windows@@@1@AEBUDiagnosticsInfo@1@W4ReportingKind@1@$$QEAV_lambda_2cebb461b2205d835f707073c5894180_@@@Z
 *     ??$RunWithTelemetry@V_lambda_30c76f5242c6b20fc6bf0ee086deecd9_@@@cloud_store@wil@@CA?AV?$cloud_store_data@UQuietMoment@DoNotDisturb@Data@Windows@@@1@AEBUDiagnosticsInfo@1@W4ReportingKind@1@$$QEAV_lambda_30c76f5242c6b20fc6bf0ee086deecd9_@@@Z
 *     ??$RunWithTelemetry@V_lambda_4b0cf92e9c196f6155c2274c4fef5b26_@@@cloud_store@wil@@CA?AVcloud_store_save_result@1@AEBUDiagnosticsInfo@1@W4ReportingKind@1@$$QEAV_lambda_4b0cf92e9c196f6155c2274c4fef5b26_@@@Z
 *     ??$RunWithTelemetry@V_lambda_67ac3771958cb4f0bf72e25b39f66531_@@@cloud_store@wil@@CA?AV?$cloud_store_data@UQuietMoment@Notifications@Data@Windows@@@1@AEBUDiagnosticsInfo@1@W4ReportingKind@1@$$QEAV_lambda_67ac3771958cb4f0bf72e25b39f66531_@@@Z
 *     ??$RunWithTelemetry@V_lambda_777f89f92da7e9b2dd922de265b48876_@@@cloud_store@wil@@CA?AVcloud_store_save_result@1@AEBUDiagnosticsInfo@1@W4ReportingKind@1@$$QEAV_lambda_777f89f92da7e9b2dd922de265b48876_@@@Z
 *     ??$RunWithTelemetry@V_lambda_946e17dcb2a85c9bc5e68f28a12f1a3c_@@@cloud_store@wil@@CA?AV?$cloud_store_data@UQuietHoursSettings@DoNotDisturb@Data@Windows@@@1@AEBUDiagnosticsInfo@1@W4ReportingKind@1@$$QEAV_lambda_946e17dcb2a85c9bc5e68f28a12f1a3c_@@@Z
 *     ??$RunWithTelemetry@V_lambda_a6a564a92764eeadaa6dfbc74b1ef66e_@@@cloud_store@wil@@CA?AVcloud_store_save_result@1@AEBUDiagnosticsInfo@1@W4ReportingKind@1@$$QEAV_lambda_a6a564a92764eeadaa6dfbc74b1ef66e_@@@Z
 *     ??$RunWithTelemetry@V_lambda_aa4622a04e6f0515bcf0fc6c6fea5b7a_@@@cloud_store@wil@@CA?AV?$cloud_store_data@UQuietHoursProfile@DoNotDisturb@Data@Windows@@@1@AEBUDiagnosticsInfo@1@W4ReportingKind@1@$$QEAV_lambda_aa4622a04e6f0515bcf0fc6c6fea5b7a_@@@Z
 *     ??$RunWithTelemetry@V_lambda_e46f9deb415b4cf7bc2ecb69e7c8cb7f_@@@cloud_store@wil@@CA?AVcloud_store_save_result@1@AEBUDiagnosticsInfo@1@W4ReportingKind@1@$$QEAV_lambda_e46f9deb415b4cf7bc2ecb69e7c8cb7f_@@@Z
 *     ??$RunWithTelemetry@V_lambda_e592277576493cb95198903fbdc8d54f_@@@cloud_store@wil@@CA?AV?$cloud_store_data@UQuietHoursSettings@Notifications@Data@Windows@@@1@AEBUDiagnosticsInfo@1@W4ReportingKind@1@$$QEAV_lambda_e592277576493cb95198903fbdc8d54f_@@@Z
 *     ??$RunWithTelemetry@V_lambda_f7eb328a4453c5220d0078155d70f54f_@@@cloud_store@wil@@CA?AV?$cloud_store_data@UInkPlatformSettings@InkAndPen@Input@Data@Windows@@@1@AEBUDiagnosticsInfo@1@W4ReportingKind@1@$$QEAV_lambda_f7eb328a4453c5220d0078155d70f54f_@@@Z
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_CloudStore@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z
 */

void __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_CloudStore>::ReportUsage(
        volatile signed __int32 *a1,
        __int64 a2,
        __int64 a3,
        int *a4)
{
  __int64 v4; // r8
  _FILETIME v6; // [rsp+38h] [rbp-20h]
  signed __int32 v7[6]; // [rsp+40h] [rbp-18h] BYREF
  int v8; // [rsp+60h] [rbp+8h] BYREF
  char v9; // [rsp+64h] [rbp+Ch]
  int *v10; // [rsp+78h] [rbp+20h]

  v10 = a4;
  v4 = *(unsigned int *)a1;
  if ( (v4 & 4) == 0 )
  {
    v10 = *(int **)wil::details::FeatureImpl<__WilFeatureTraits_Feature_CloudStore>::GetCachedFeatureEnabledState(
                     a1,
                     v7,
                     v4,
                     a4);
    LODWORD(v4) = (_DWORD)v10;
  }
  v9 = 3;
  v8 = 0;
  wil::details::ReportUsageToService(
    a1 + 2,
    0x5E9FA1u,
    ((unsigned int)v4 >> 10) & 1,
    ((unsigned int)v4 >> 11) & 1,
    (__int64)&v8,
    1u,
    1,
    v6);
}
