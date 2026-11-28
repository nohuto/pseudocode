/*
 * XREFs of ?_Do_call@?$_Func_impl_no_alloc@V_lambda_e0fd177ccb7d24a079d2a555b7ad3de5_@@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@$$V@std@@EEAA?AV?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@XZ @ 0x180064A00
 * Callers:
 *     <none>
 * Callees:
 *     ??$RunWithTelemetry@V_lambda_45cf722d3e94ecc5e0c307c5272a3adf_@@@cloud_store@wil@@CA?AV?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@1@AEBUDiagnosticsInfo@1@W4ReportingKind@1@$$QEAV_lambda_45cf722d3e94ecc5e0c307c5272a3adf_@@@Z @ 0x18005ACBC (--$RunWithTelemetry@V_lambda_45cf722d3e94ecc5e0c307c5272a3adf_@@@cloud_store@wil@@CA-AV-$cloud_s.c)
 */

__int64 __fastcall std::_Func_impl_no_alloc<_lambda_e0fd177ccb7d24a079d2a555b7ad3de5_,wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>,>::_Do_call(
        __int64 a1,
        __int64 a2)
{
  wil::cloud_store::RunWithTelemetry<_lambda_45cf722d3e94ecc5e0c307c5272a3adf_>(
    a2,
    (const struct DiagnosticsInfo *)(a1 + 8),
    *(_BYTE *)(a1 + 40),
    a1 + 48);
  return a2;
}
