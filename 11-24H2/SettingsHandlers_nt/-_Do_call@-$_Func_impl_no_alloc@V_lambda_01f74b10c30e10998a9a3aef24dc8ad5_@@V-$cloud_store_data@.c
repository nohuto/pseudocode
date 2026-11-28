/*
 * XREFs of ?_Do_call@?$_Func_impl_no_alloc@V_lambda_01f74b10c30e10998a9a3aef24dc8ad5_@@V?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@$$V@std@@EEAA?AV?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@XZ @ 0x180225FB0
 * Callers:
 *     <none>
 * Callees:
 *     ??$RunWithTelemetry@V_lambda_1bf4ec55615eb00078a49fcf0f0d4421_@@@cloud_store@wil@@CA?AV?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@1@AEBUDiagnosticsInfo@1@W4ReportingKind@1@$$QEAV_lambda_1bf4ec55615eb00078a49fcf0f0d4421_@@@Z @ 0x18021C4D0 (--$RunWithTelemetry@V_lambda_1bf4ec55615eb00078a49fcf0f0d4421_@@@cloud_store@wil@@CA-AV-$cloud_s.c)
 */

__int64 __fastcall std::_Func_impl_no_alloc<_lambda_01f74b10c30e10998a9a3aef24dc8ad5_,wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskOthers>,>::_Do_call(
        __int64 a1,
        __int64 a2)
{
  wil::cloud_store::RunWithTelemetry<_lambda_1bf4ec55615eb00078a49fcf0f0d4421_>(
    a2,
    (const struct DiagnosticsInfo *)(a1 + 8),
    *(_BYTE *)(a1 + 40),
    a1 + 48);
  return a2;
}
