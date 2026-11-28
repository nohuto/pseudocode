/*
 * XREFs of ??$load_internal@UQuietHoursSettings@Notifications@Data@Windows@@@cloud_store@wil@@AEAA?AV?$cloud_store_data@UQuietHoursSettings@Notifications@Data@Windows@@@1@W4cloud_store_load_options@1@PEBU?$ItemReference@UQuietHoursSettings@Notifications@Data@Windows@@@Platform@Data@Windows@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1800CBC94
 * Callers:
 *     ??$load@UQuietHoursSettings@Notifications@Data@Windows@@@cloud_store@wil@@QEAA?AV?$cloud_store_data@UQuietHoursSettings@Notifications@Data@Windows@@@1@W4cloud_store_load_options@1@PEBD@Z @ 0x1800CB91C (--$load@UQuietHoursSettings@Notifications@Data@Windows@@@cloud_store@wil@@QEAA-AV-$cloud_store_d.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x18002EE10 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??1?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@XZ @ 0x18006BA70 (--1-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     ??$RunWithTelemetry@V_lambda_e592277576493cb95198903fbdc8d54f_@@@cloud_store@wil@@CA?AV?$cloud_store_data@UQuietHoursSettings@Notifications@Data@Windows@@@1@AEBUDiagnosticsInfo@1@W4ReportingKind@1@$$QEAV_lambda_e592277576493cb95198903fbdc8d54f_@@@Z @ 0x1800C82C8 (--$RunWithTelemetry@V_lambda_e592277576493cb95198903fbdc8d54f_@@@cloud_store@wil@@CA-AV-$cloud_s.c)
 */

__int64 __fastcall wil::cloud_store::load_internal<Windows::Data::Notifications::QuietHoursSettings>(
        __int64 a1,
        __int64 a2,
        int a3,
        __int64 a4,
        _QWORD *Src)
{
  __int64 v6; // r8
  __int64 v8; // [rsp+28h] [rbp-29h] BYREF
  struct DiagnosticsInfo v9[3]; // [rsp+30h] [rbp-21h] BYREF
  __int16 v10; // [rsp+48h] [rbp-9h]
  __int64 v11; // [rsp+50h] [rbp-1h]
  _QWORD v12[3]; // [rsp+60h] [rbp+Fh] BYREF
  _QWORD v13[4]; // [rsp+78h] [rbp+27h] BYREF
  struct DiagnosticsInfo retaddr; // [rsp+A8h] [rbp+57h]
  int v15; // [rsp+C0h] [rbp+6Fh] BYREF

  v15 = a3;
  v11 = a2;
  v8 = 0LL;
  v12[0] = a1;
  v12[1] = &v15;
  v12[2] = &v8;
  std::string::string(v13, Src);
  v9[0] = retaddr;
  v9[1] = (struct DiagnosticsInfo)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h";
  v9[2] = (struct DiagnosticsInfo)"Load";
  v10 = 1296;
  wil::cloud_store::RunWithTelemetry<_lambda_e592277576493cb95198903fbdc8d54f_>(a2, v9, v6, v12);
  std::string::~string((__int64)v13);
  return a2;
}
