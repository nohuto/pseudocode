/*
 * XREFs of ??0_lambda_fb44d0920ac0e1870d6ed40e337554fa_@@QEAA@$$QEAV0@@Z @ 0x1800D7978
 * Callers:
 *     ??$?0V_lambda_488a2379e7ac30262845dd5c45e1054b_@@$0A@@?$function@$$A6A?AVcloud_store_save_result@wil@@XZ@std@@QEAA@V_lambda_488a2379e7ac30262845dd5c45e1054b_@@@Z @ 0x1800D5318 (--$-0V_lambda_488a2379e7ac30262845dd5c45e1054b_@@$0A@@-$function@$$A6A-AVcloud_store_save_result.c)
 *     ??$RunWithTelemetry@V_lambda_fb44d0920ac0e1870d6ed40e337554fa_@@@cloud_store@wil@@CA?AVcloud_store_save_result@1@AEBUDiagnosticsInfo@1@W4ReportingKind@1@$$QEAV_lambda_fb44d0920ac0e1870d6ed40e337554fa_@@@Z @ 0x1800D637C (--$RunWithTelemetry@V_lambda_fb44d0920ac0e1870d6ed40e337554fa_@@@cloud_store@wil@@CA-AVcloud_sto.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x18005DB88 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0validated_data_reference@cloud_store@wil@@QEAA@$$QEAU012@@Z @ 0x18005EEFC (--0validated_data_reference@cloud_store@wil@@QEAA@$$QEAU012@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall _lambda_fb44d0920ac0e1870d6ed40e337554fa_::_lambda_fb44d0920ac0e1870d6ed40e337554fa_(
        __int64 a1,
        __int64 a2)
{
  __int64 v4; // rax

  *(_QWORD *)a1 = *(_QWORD *)a2;
  *(_QWORD *)(a1 + 8) = *(_QWORD *)(a2 + 8);
  *(_QWORD *)a2 = 0LL;
  *(_QWORD *)(a2 + 8) = 0LL;
  *(_DWORD *)(a1 + 16) = *(_DWORD *)(a2 + 16);
  *(_QWORD *)(a1 + 24) = *(_QWORD *)(a2 + 24);
  *(_QWORD *)(a1 + 32) = *(_QWORD *)(a2 + 32);
  *(_QWORD *)(a2 + 24) = 0LL;
  *(_QWORD *)(a2 + 32) = 0LL;
  wil::cloud_store::validated_data_reference::validated_data_reference((_QWORD *)(a1 + 40));
  *(_DWORD *)(a1 + 136) = *(_DWORD *)(a2 + 136);
  *(_QWORD *)(a1 + 144) = *(_QWORD *)(a2 + 144);
  v4 = *(_QWORD *)(a2 + 152);
  *(_QWORD *)(a2 + 152) = 0LL;
  *(_QWORD *)(a1 + 152) = v4;
  *(_BYTE *)(a1 + 160) = *(_BYTE *)(a2 + 160);
  *(_BYTE *)(a1 + 161) = *(_BYTE *)(a2 + 161);
  *(_DWORD *)(a1 + 164) = *(_DWORD *)(a2 + 164);
  *(_BYTE *)(a1 + 168) = *(_BYTE *)(a2 + 168);
  *(_QWORD *)(a1 + 176) = *(_QWORD *)(a2 + 176);
  *(_DWORD *)(a1 + 184) = *(_DWORD *)(a2 + 184);
  std::string::string((_QWORD *)(a1 + 192), a2 + 192);
  return a1;
}
