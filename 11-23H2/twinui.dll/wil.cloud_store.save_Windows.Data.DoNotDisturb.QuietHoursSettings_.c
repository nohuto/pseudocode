/*
 * XREFs of ??$save@UQuietHoursSettings@DoNotDisturb@Data@Windows@@@cloud_store@wil@@QEAA?AVcloud_store_save_result@1@AEBV?$cloud_store_data@UQuietHoursSettings@DoNotDisturb@Data@Windows@@@1@W4cloud_store_save_options@1@_KPEBD@Z
 * Callers:
 *     ?MigrateQuietHoursSettingsToCDS@CloudDataStoreMigratorEvents@@AEAAXXZ
 * Callees:
 *     ??$RunWithTelemetry@V_lambda_777f89f92da7e9b2dd922de265b48876_@@@cloud_store@wil@@CA?AVcloud_store_save_result@1@AEBUDiagnosticsInfo@1@W4ReportingKind@1@$$QEAV_lambda_777f89f92da7e9b2dd922de265b48876_@@@Z
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@PEBD@Z
 *     ??1?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@XZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall wil::cloud_store::save<Windows::Data::DoNotDisturb::QuietHoursSettings>(
        __int64 a1,
        _QWORD *a2,
        __int64 a3)
{
  __int64 v6; // r8
  int v8; // [rsp+28h] [rbp-49h] BYREF
  __int64 v9; // [rsp+30h] [rbp-41h] BYREF
  __int64 v10; // [rsp+38h] [rbp-39h] BYREF
  struct DiagnosticsInfo v11[3]; // [rsp+40h] [rbp-31h] BYREF
  __int16 v12; // [rsp+58h] [rbp-19h]
  _QWORD v13[6]; // [rsp+60h] [rbp-11h] BYREF
  __int64 v14[4]; // [rsp+90h] [rbp+1Fh] BYREF
  struct DiagnosticsInfo retaddr; // [rsp+C0h] [rbp+4Fh]

  std::string::string(v14, &byte_180494117);
  v10 = 0LL;
  v8 = 2;
  v9 = 0LL;
  v13[0] = a1;
  v13[1] = a3;
  v13[2] = &v9;
  v13[3] = &v8;
  v13[4] = &v10;
  v13[5] = v14;
  v11[0] = retaddr;
  v11[1] = (struct DiagnosticsInfo)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h";
  v11[2] = (struct DiagnosticsInfo)"Save";
  v12 = 1430;
  wil::cloud_store::RunWithTelemetry<_lambda_777f89f92da7e9b2dd922de265b48876_>(a2, v11, v6, (__int64)v13);
  std::string::~string(v14);
  return a2;
}
