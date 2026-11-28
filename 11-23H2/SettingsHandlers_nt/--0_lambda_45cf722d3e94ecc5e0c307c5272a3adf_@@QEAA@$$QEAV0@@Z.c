/*
 * XREFs of ??0_lambda_45cf722d3e94ecc5e0c307c5272a3adf_@@QEAA@$$QEAV0@@Z @ 0x18005D60C
 * Callers:
 *     ??$?0V_lambda_e0fd177ccb7d24a079d2a555b7ad3de5_@@$0A@@?$function@$$A6A?AV?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@XZ@std@@QEAA@V_lambda_e0fd177ccb7d24a079d2a555b7ad3de5_@@@Z @ 0x18005844C (--$-0V_lambda_e0fd177ccb7d24a079d2a555b7ad3de5_@@$0A@@-$function@$$A6A-AV-$cloud_store_data@USet.c)
 *     ??$RunWithTelemetry@V_lambda_45cf722d3e94ecc5e0c307c5272a3adf_@@@cloud_store@wil@@CA?AV?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@1@AEBUDiagnosticsInfo@1@W4ReportingKind@1@$$QEAV_lambda_45cf722d3e94ecc5e0c307c5272a3adf_@@@Z @ 0x18005ACBC (--$RunWithTelemetry@V_lambda_45cf722d3e94ecc5e0c307c5272a3adf_@@@cloud_store@wil@@CA-AV-$cloud_s.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x18005DB88 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0validated_data_reference@cloud_store@wil@@QEAA@$$QEAU012@@Z @ 0x18005EEFC (--0validated_data_reference@cloud_store@wil@@QEAA@$$QEAU012@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall _lambda_45cf722d3e94ecc5e0c307c5272a3adf_::_lambda_45cf722d3e94ecc5e0c307c5272a3adf_(
        __int64 a1,
        __int64 a2)
{
  *(_QWORD *)a1 = *(_QWORD *)a2;
  *(_QWORD *)(a1 + 8) = *(_QWORD *)(a2 + 8);
  *(_QWORD *)a2 = 0LL;
  *(_QWORD *)(a2 + 8) = 0LL;
  *(_DWORD *)(a1 + 16) = *(_DWORD *)(a2 + 16);
  *(_QWORD *)(a1 + 24) = *(_QWORD *)(a2 + 24);
  *(_QWORD *)(a1 + 32) = *(_QWORD *)(a2 + 32);
  *(_QWORD *)(a2 + 24) = 0LL;
  *(_QWORD *)(a2 + 32) = 0LL;
  wil::cloud_store::validated_data_reference::validated_data_reference(a1 + 40, a2 + 40);
  *(_DWORD *)(a1 + 136) = *(_DWORD *)(a2 + 136);
  std::string::string(a1 + 144, a2 + 144);
  return a1;
}
