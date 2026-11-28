/*
 * XREFs of ?_Do_call@?$_Func_impl_no_alloc@V_lambda_25f664e58d51251c3b0cb88d36936528_@@Vcloud_store_save_result@wil@@$$V@std@@EEAA?AVcloud_store_save_result@wil@@XZ @ 0x180225FE0
 * Callers:
 *     <none>
 * Callees:
 *     ??$RunWithTelemetry@V_lambda_a43da51a4db1976b8cf7c7bbb62121fb_@@@cloud_store@wil@@CA?AVcloud_store_save_result@1@AEBUDiagnosticsInfo@1@W4ReportingKind@1@$$QEAV_lambda_a43da51a4db1976b8cf7c7bbb62121fb_@@@Z @ 0x18021C970 (--$RunWithTelemetry@V_lambda_a43da51a4db1976b8cf7c7bbb62121fb_@@@cloud_store@wil@@CA-AVcloud_sto.c)
 */

_QWORD *__fastcall std::_Func_impl_no_alloc<_lambda_25f664e58d51251c3b0cb88d36936528_,wil::cloud_store_save_result,>::_Do_call(
        __int64 a1,
        _QWORD *a2)
{
  wil::cloud_store::RunWithTelemetry<_lambda_a43da51a4db1976b8cf7c7bbb62121fb_>(
    a2,
    (const struct DiagnosticsInfo *)(a1 + 8),
    *(_BYTE *)(a1 + 40),
    a1 + 48);
  return a2;
}
