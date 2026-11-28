/*
 * XREFs of ??$save@UInkPlatformSettings@InkAndPen@Input@Data@Windows@@@cloud_store@wil@@QEAA?AVcloud_store_save_result@1@AEBV?$cloud_store_data@UInkPlatformSettings@InkAndPen@Input@Data@Windows@@@1@W4cloud_store_save_options@1@_KPEBD@Z @ 0x1803E60E8
 * Callers:
 *     ?MigratePenSettingsToCDS@CloudDataStoreMigratorEvents@@UEAAJXZ @ 0x1803E7810 (-MigratePenSettingsToCDS@CloudDataStoreMigratorEvents@@UEAAJXZ.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@PEBD@Z @ 0x18002E2E0 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@PEBD@Z.c)
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x18002E8A0 (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     ??$RunWithTelemetry@V_lambda_e46f9deb415b4cf7bc2ecb69e7c8cb7f_@@@cloud_store@wil@@CA?AVcloud_store_save_result@1@AEBUDiagnosticsInfo@1@W4ReportingKind@1@$$QEAV_lambda_e46f9deb415b4cf7bc2ecb69e7c8cb7f_@@@Z @ 0x1800C8210 (--$RunWithTelemetry@V_lambda_e46f9deb415b4cf7bc2ecb69e7c8cb7f_@@@cloud_store@wil@@CA-AVcloud_sto.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall wil::cloud_store::save<Windows::Data::Input::InkAndPen::InkPlatformSettings>(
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
  __int128 v13; // [rsp+60h] [rbp-11h] BYREF
  __int64 *v14; // [rsp+70h] [rbp-1h]
  int *v15; // [rsp+78h] [rbp+7h]
  __int64 *v16; // [rsp+80h] [rbp+Fh]
  void **v17; // [rsp+88h] [rbp+17h]
  void *v18[4]; // [rsp+90h] [rbp+1Fh] BYREF
  struct DiagnosticsInfo retaddr; // [rsp+C0h] [rbp+4Fh]

  std::string::string(v18, &byte_180494117);
  v10 = 1597084764LL;
  v8 = 0;
  v9 = 0LL;
  *(_QWORD *)&v13 = a1;
  *((_QWORD *)&v13 + 1) = a3;
  v14 = &v9;
  v15 = &v8;
  v16 = &v10;
  v17 = v18;
  v11[0] = retaddr;
  v11[1] = (struct DiagnosticsInfo)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h";
  v11[2] = (struct DiagnosticsInfo)"Save";
  v12 = 1430;
  wil::cloud_store::RunWithTelemetry<_lambda_e46f9deb415b4cf7bc2ecb69e7c8cb7f_>(a2, v11, v6, &v13);
  std::string::_Tidy(v18, 1, 0LL);
  return a2;
}
