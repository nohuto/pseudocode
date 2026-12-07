/*
 * XREFs of ?Provider@OpenWithLogging@@SAQEBU_tlgProvider_t@@XZ
 * Callers:
 *     ??$OpenWithMenuHideStoreItem@AEB_NAEB_NAEB_NAEB_N@OpenWithTelemetry@@SAXAEB_N000@Z
 * Callees:
 *     ?get@?$static_lazy@VOpenWithLogging@@@details@wil@@QEAAPEAVOpenWithLogging@@P6AXXZ@Z
 */

const struct _tlgProvider_t *__fastcall OpenWithLogging::Provider(__int64 a1)
{
  return (const struct _tlgProvider_t *)wil::details::static_lazy<OpenWithLogging>::get(
                                          a1,
                                          (void (__cdecl *)())_lambda_3985698d72c080382b38ab1d00b66293_::_lambda_invoker_cdecl_)[1];
}
