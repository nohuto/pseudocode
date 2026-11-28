/*
 * XREFs of ??$save@UQuietHoursProfile@DoNotDisturb@Data@Windows@@@cloud_store@wil@@QEAA?AVcloud_store_save_result@1@AEBV?$cloud_store_data@UQuietHoursProfile@DoNotDisturb@Data@Windows@@@1@AEBU?$ItemReference@UQuietHoursProfile@DoNotDisturb@Data@Windows@@@Platform@Data@Windows@@W4cloud_store_save_options@1@_KPEBD@Z @ 0x1800CCC2C
 * Callers:
 *     ?MigrateQuietHoursProfileToCDS@CloudDataStoreMigratorEvents@@AEAAXQEBG@Z @ 0x1800CF9FC (-MigrateQuietHoursProfileToCDS@CloudDataStoreMigratorEvents@@AEAAXQEBG@Z.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@PEBD@Z @ 0x18002E2F0 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@PEBD@Z.c)
 *     ??1?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@XZ @ 0x18006BB80 (--1-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     ??$RunWithTelemetry@V_lambda_a6a564a92764eeadaa6dfbc74b1ef66e_@@@cloud_store@wil@@CA?AVcloud_store_save_result@1@AEBUDiagnosticsInfo@1@W4ReportingKind@1@$$QEAV_lambda_a6a564a92764eeadaa6dfbc74b1ef66e_@@@Z @ 0x1800C86A8 (--$RunWithTelemetry@V_lambda_a6a564a92764eeadaa6dfbc74b1ef66e_@@@cloud_store@wil@@CA-AVcloud_sto.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall wil::cloud_store::save<Windows::Data::DoNotDisturb::QuietHoursProfile>(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v8; // r8
  int v10; // [rsp+20h] [rbp-61h] BYREF
  __int64 v11; // [rsp+28h] [rbp-59h] BYREF
  __int64 v12; // [rsp+30h] [rbp-51h] BYREF
  struct DiagnosticsInfo v13[3]; // [rsp+38h] [rbp-49h] BYREF
  __int16 v14; // [rsp+50h] [rbp-31h]
  __int128 v15; // [rsp+58h] [rbp-29h] BYREF
  __int64 *v16; // [rsp+68h] [rbp-19h]
  int *v17; // [rsp+70h] [rbp-11h]
  __int64 *v18; // [rsp+78h] [rbp-9h]
  _QWORD *v19; // [rsp+80h] [rbp-1h]
  _QWORD v20[4]; // [rsp+88h] [rbp+7h] BYREF
  struct DiagnosticsInfo retaddr; // [rsp+C8h] [rbp+47h]

  std::string::string(v20, &byte_180495107);
  v12 = 0LL;
  v10 = 2;
  v11 = a4;
  *(_QWORD *)&v15 = a1;
  *((_QWORD *)&v15 + 1) = a3;
  v16 = &v11;
  v17 = &v10;
  v18 = &v12;
  v19 = v20;
  v13[0] = retaddr;
  v13[1] = (struct DiagnosticsInfo)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h";
  v13[2] = (struct DiagnosticsInfo)"Save";
  v14 = 1430;
  wil::cloud_store::RunWithTelemetry<_lambda_a6a564a92764eeadaa6dfbc74b1ef66e_>(a2, v13, v8, &v15);
  std::string::~string((__int64)v20);
  return a2;
}
