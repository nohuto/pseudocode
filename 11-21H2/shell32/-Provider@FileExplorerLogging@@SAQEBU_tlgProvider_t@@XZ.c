/*
 * XREFs of ?Provider@FileExplorerLogging@@SAQEBU_tlgProvider_t@@XZ @ 0x18006A058
 * Callers:
 *     ??R_lambda_edb4a53ae6b19fee20bcd6679e40dc3e_@@QEBAJXZ @ 0x1801220F8 (--R_lambda_edb4a53ae6b19fee20bcd6679e40dc3e_@@QEBAJXZ.c)
 * Callees:
 *     ?get@?$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z @ 0x18006A078 (-get@-$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z.c)
 */

const struct _tlgProvider_t *__fastcall FileExplorerLogging::Provider(__int64 a1)
{
  return *(const struct _tlgProvider_t **)(wil::details::static_lazy<FileExplorerLogging>::get(
                                             a1,
                                             _lambda_ef118433b3637342f6c5dfe6692936b5_::_lambda_invoker_cdecl_)
                                         + 8);
}
