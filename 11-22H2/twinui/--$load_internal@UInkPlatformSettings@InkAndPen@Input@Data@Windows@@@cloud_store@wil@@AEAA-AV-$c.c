/*
 * XREFs of ??$load_internal@UInkPlatformSettings@InkAndPen@Input@Data@Windows@@@cloud_store@wil@@AEAA?AV?$cloud_store_data@UInkPlatformSettings@InkAndPen@Input@Data@Windows@@@1@W4cloud_store_load_options@1@PEBU?$ItemReference@UInkPlatformSettings@InkAndPen@Input@Data@Windows@@@Platform@Data@Windows@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1803E5F5C
 * Callers:
 *     ?MigratePenSettingsToCDS@CloudDataStoreMigratorEvents@@UEAAJXZ @ 0x1803E7BF0 (-MigratePenSettingsToCDS@CloudDataStoreMigratorEvents@@UEAAJXZ.c)
 * Callees:
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x18002E8B0 (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x18002EE20 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     ??$RunWithTelemetry@V_lambda_f7eb328a4453c5220d0078155d70f54f_@@@cloud_store@wil@@CA?AV?$cloud_store_data@UInkPlatformSettings@InkAndPen@Input@Data@Windows@@@1@AEBUDiagnosticsInfo@1@W4ReportingKind@1@$$QEAV_lambda_f7eb328a4453c5220d0078155d70f54f_@@@Z @ 0x1803E4EC4 (--$RunWithTelemetry@V_lambda_f7eb328a4453c5220d0078155d70f54f_@@@cloud_store@wil@@CA-AV-$cloud_s.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::cloud_store::load_internal<Windows::Data::Input::InkAndPen::InkPlatformSettings>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        _QWORD *Src)
{
  __int64 v6; // r8
  int v8; // [rsp+20h] [rbp-41h] BYREF
  __int64 v9; // [rsp+30h] [rbp-31h] BYREF
  struct DiagnosticsInfo v10[3]; // [rsp+38h] [rbp-29h] BYREF
  __int16 v11; // [rsp+50h] [rbp-11h]
  __int64 v12; // [rsp+60h] [rbp-1h]
  _QWORD v13[3]; // [rsp+70h] [rbp+Fh] BYREF
  void *v14[4]; // [rsp+88h] [rbp+27h] BYREF
  struct DiagnosticsInfo retaddr; // [rsp+B8h] [rbp+57h]

  v12 = a2;
  v9 = 0LL;
  v8 = 2;
  v13[0] = a1;
  v13[1] = &v8;
  v13[2] = &v9;
  std::string::string(v14, Src);
  v10[0] = retaddr;
  v10[1] = (struct DiagnosticsInfo)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h";
  v10[2] = (struct DiagnosticsInfo)"Load";
  v11 = 1296;
  wil::cloud_store::RunWithTelemetry<_lambda_f7eb328a4453c5220d0078155d70f54f_>(a2, v10, v6, v13);
  std::string::_Tidy(v14, 1, 0LL);
  return a2;
}
