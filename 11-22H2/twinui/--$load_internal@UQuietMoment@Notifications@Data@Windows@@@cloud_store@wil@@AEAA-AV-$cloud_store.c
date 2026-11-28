/*
 * XREFs of ??$load_internal@UQuietMoment@Notifications@Data@Windows@@@cloud_store@wil@@AEAA?AV?$cloud_store_data@UQuietMoment@Notifications@Data@Windows@@@1@W4cloud_store_load_options@1@PEBU?$ItemReference@UQuietMoment@Notifications@Data@Windows@@@Platform@Data@Windows@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1800CC4A4
 * Callers:
 *     ??$load@UQuietMoment@Notifications@Data@Windows@@@cloud_store@wil@@QEAA?AV?$cloud_store_data@UQuietMoment@Notifications@Data@Windows@@@1@AEBU?$ItemReference@UQuietMoment@Notifications@Data@Windows@@@Platform@Data@Windows@@W4cloud_store_load_options@1@PEBD@Z @ 0x1800CC028 (--$load@UQuietMoment@Notifications@Data@Windows@@@cloud_store@wil@@QEAA-AV-$cloud_store_data@UQu.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x18002EE20 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??1?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@XZ @ 0x18006BB80 (--1-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     ??$RunWithTelemetry@V_lambda_67ac3771958cb4f0bf72e25b39f66531_@@@cloud_store@wil@@CA?AV?$cloud_store_data@UQuietMoment@Notifications@Data@Windows@@@1@AEBUDiagnosticsInfo@1@W4ReportingKind@1@$$QEAV_lambda_67ac3771958cb4f0bf72e25b39f66531_@@@Z @ 0x1800C8490 (--$RunWithTelemetry@V_lambda_67ac3771958cb4f0bf72e25b39f66531_@@@cloud_store@wil@@CA-AV-$cloud_s.c)
 */

__int64 __fastcall wil::cloud_store::load_internal<Windows::Data::Notifications::QuietMoment>(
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
  wil::cloud_store::RunWithTelemetry<_lambda_67ac3771958cb4f0bf72e25b39f66531_>(a2, v8, v6, v11);
  std::string::~string((__int64)v12);
  return a2;
}
