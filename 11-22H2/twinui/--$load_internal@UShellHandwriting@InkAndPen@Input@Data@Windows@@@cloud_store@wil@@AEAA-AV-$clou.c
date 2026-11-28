/*
 * XREFs of ??$load_internal@UShellHandwriting@InkAndPen@Input@Data@Windows@@@cloud_store@wil@@AEAA?AV?$cloud_store_data@UShellHandwriting@InkAndPen@Input@Data@Windows@@@1@W4cloud_store_load_options@1@PEBU?$ItemReference@UShellHandwriting@InkAndPen@Input@Data@Windows@@@Platform@Data@Windows@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1803E602C
 * Callers:
 *     ??$load@UShellHandwriting@InkAndPen@Input@Data@Windows@@@cloud_store@wil@@QEAA?AV?$cloud_store_data@UShellHandwriting@InkAndPen@Input@Data@Windows@@@1@W4cloud_store_load_options@1@PEBD@Z @ 0x1803E5ED0 (--$load@UShellHandwriting@InkAndPen@Input@Data@Windows@@@cloud_store@wil@@QEAA-AV-$cloud_store_d.c)
 * Callees:
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x18002E8B0 (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x18002EE20 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     ??$RunWithTelemetry@V_lambda_2cebb461b2205d835f707073c5894180_@@@cloud_store@wil@@CA?AV?$cloud_store_data@UShellHandwriting@InkAndPen@Input@Data@Windows@@@1@AEBUDiagnosticsInfo@1@W4ReportingKind@1@$$QEAV_lambda_2cebb461b2205d835f707073c5894180_@@@Z @ 0x1803E4D88 (--$RunWithTelemetry@V_lambda_2cebb461b2205d835f707073c5894180_@@@cloud_store@wil@@CA-AV-$cloud_s.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::cloud_store::load_internal<Windows::Data::Input::InkAndPen::ShellHandwriting>(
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
  _QWORD v12[3]; // [rsp+58h] [rbp+7h] BYREF
  void *v13[4]; // [rsp+70h] [rbp+1Fh] BYREF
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
  wil::cloud_store::RunWithTelemetry<_lambda_2cebb461b2205d835f707073c5894180_>(a2, v9, v6, v12);
  std::string::_Tidy(v13, 1, 0LL);
  return a2;
}
