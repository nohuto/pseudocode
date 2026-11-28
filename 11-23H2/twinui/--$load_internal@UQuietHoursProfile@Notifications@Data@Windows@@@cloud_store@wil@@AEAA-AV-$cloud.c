/*
 * XREFs of ??$load_internal@UQuietHoursProfile@Notifications@Data@Windows@@@cloud_store@wil@@AEAA?AV?$cloud_store_data@UQuietHoursProfile@Notifications@Data@Windows@@@1@W4cloud_store_load_options@1@PEBU?$ItemReference@UQuietHoursProfile@Notifications@Data@Windows@@@Platform@Data@Windows@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1800CBB04
 * Callers:
 *     ??$load@UQuietHoursProfile@Notifications@Data@Windows@@@cloud_store@wil@@QEAA?AV?$cloud_store_data@UQuietHoursProfile@Notifications@Data@Windows@@@1@AEBU?$ItemReference@UQuietHoursProfile@Notifications@Data@Windows@@@Platform@Data@Windows@@W4cloud_store_load_options@1@PEBD@Z @ 0x1800CB888 (--$load@UQuietHoursProfile@Notifications@Data@Windows@@@cloud_store@wil@@QEAA-AV-$cloud_store_da.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x18002EE10 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??1?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@XZ @ 0x18006BA70 (--1-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     ??$RunWithTelemetry@V_lambda_1a7fa29220fb68799c4f58d5bbb971c0_@@@cloud_store@wil@@CA?AV?$cloud_store_data@UQuietHoursProfile@Notifications@Data@Windows@@@1@AEBUDiagnosticsInfo@1@W4ReportingKind@1@$$QEAV_lambda_1a7fa29220fb68799c4f58d5bbb971c0_@@@Z @ 0x1800C7B78 (--$RunWithTelemetry@V_lambda_1a7fa29220fb68799c4f58d5bbb971c0_@@@cloud_store@wil@@CA-AV-$cloud_s.c)
 */

__int64 __fastcall wil::cloud_store::load_internal<Windows::Data::Notifications::QuietHoursProfile>(
        __int64 a1,
        __int64 a2,
        int a3,
        __int64 a4,
        _QWORD *Src)
{
  __int64 v6; // r8
  struct DiagnosticsInfo v8[3]; // [rsp+30h] [rbp-29h] BYREF
  __int16 v9; // [rsp+48h] [rbp-11h]
  __int64 v10; // [rsp+58h] [rbp-1h]
  _QWORD v11[3]; // [rsp+68h] [rbp+Fh] BYREF
  _QWORD v12[4]; // [rsp+80h] [rbp+27h] BYREF
  struct DiagnosticsInfo retaddr; // [rsp+B0h] [rbp+57h]
  int v14; // [rsp+C8h] [rbp+6Fh] BYREF
  __int64 v15; // [rsp+D0h] [rbp+77h] BYREF

  v15 = a4;
  v14 = a3;
  v10 = a2;
  v11[0] = a1;
  v11[1] = &v14;
  v11[2] = &v15;
  std::string::string(v12, Src);
  v8[0] = retaddr;
  v8[1] = (struct DiagnosticsInfo)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h";
  v8[2] = (struct DiagnosticsInfo)"Load";
  v9 = 1296;
  wil::cloud_store::RunWithTelemetry<_lambda_1a7fa29220fb68799c4f58d5bbb971c0_>(a2, v8, v6, v11);
  std::string::~string((__int64)v12);
  return a2;
}
