/*
 * XREFs of ?_Do_call@?$_Func_impl_no_alloc@V_lambda_1c1e762971aec1b5368d5fda6d3537c1_@@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@$$V@std@@EEAA?AV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@XZ @ 0x1801FCD50
 * Callers:
 *     <none>
 * Callees:
 *     ??$RunWithTelemetry@V_lambda_a4579627ac315ff067230bfe273c9539_@@@cloud_store@wil@@CA?AV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@1@AEBUDiagnosticsInfo@1@W4ReportingKind@1@$$QEAV_lambda_a4579627ac315ff067230bfe273c9539_@@@Z @ 0x1801F0D4C (--$RunWithTelemetry@V_lambda_a4579627ac315ff067230bfe273c9539_@@@cloud_store@wil@@CA-AV-$cloud_s.c)
 */

__int64 __fastcall std::_Func_impl_no_alloc<_lambda_1c1e762971aec1b5368d5fda6d3537c1_,wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>,>::_Do_call(
        __int64 a1,
        __int64 a2)
{
  wil::cloud_store::RunWithTelemetry<_lambda_a4579627ac315ff067230bfe273c9539_>(
    a2,
    (const struct DiagnosticsInfo *)(a1 + 8),
    *(_BYTE *)(a1 + 40),
    a1 + 48);
  return a2;
}
