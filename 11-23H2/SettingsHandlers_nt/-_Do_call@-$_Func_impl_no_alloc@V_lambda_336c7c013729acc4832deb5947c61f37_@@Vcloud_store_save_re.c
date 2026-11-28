/*
 * XREFs of ?_Do_call@?$_Func_impl_no_alloc@V_lambda_336c7c013729acc4832deb5947c61f37_@@Vcloud_store_save_result@wil@@$$V@std@@EEAA?AVcloud_store_save_result@wil@@XZ @ 0x1801CF6C0
 * Callers:
 *     <none>
 * Callees:
 *     ??$RunWithTelemetry@V_lambda_2740560c2731d8388857367f6c05775b_@@@cloud_store@wil@@CA?AVcloud_store_save_result@1@AEBUDiagnosticsInfo@1@W4ReportingKind@1@$$QEAV_lambda_2740560c2731d8388857367f6c05775b_@@@Z @ 0x1801CC0B8 (--$RunWithTelemetry@V_lambda_2740560c2731d8388857367f6c05775b_@@@cloud_store@wil@@CA-AVcloud_sto.c)
 */

_QWORD *__fastcall std::_Func_impl_no_alloc<_lambda_336c7c013729acc4832deb5947c61f37_,wil::cloud_store_save_result,>::_Do_call(
        __int64 a1,
        _QWORD *a2)
{
  wil::cloud_store::RunWithTelemetry<_lambda_2740560c2731d8388857367f6c05775b_>(
    a2,
    (const struct DiagnosticsInfo *)(a1 + 8),
    *(_BYTE *)(a1 + 40),
    a1 + 48);
  return a2;
}
