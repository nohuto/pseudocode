/*
 * XREFs of ?Provider@FileExplorerLogging@@SAQEBU_tlgProvider_t@@XZ @ 0x18030A9E0
 * Callers:
 *     ??$PickerLaunch@AEB_NAEB_NAEBIAEBI@FileExplorerPolicyTelemetry@@SAXAEB_N0AEBI1@Z @ 0x1800B89DC (--$PickerLaunch@AEB_NAEB_NAEBIAEBI@FileExplorerPolicyTelemetry@@SAXAEB_N0AEBI1@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z @ 0x18030FEA4 (-get@-$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z.c)
 */

const struct _tlgProvider_t *__fastcall FileExplorerLogging::Provider(__int64 a1)
{
  return *(const struct _tlgProvider_t **)(wil::details::static_lazy<FileExplorerLogging>::get(
                                             a1,
                                             _lambda_ef118433b3637342f6c5dfe6692936b5_::_lambda_invoker_cdecl_)
                                         + 8);
}
