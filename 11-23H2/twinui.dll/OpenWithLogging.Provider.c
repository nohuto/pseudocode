/*
 * XREFs of ?Provider@OpenWithLogging@@SAQEBU_tlgProvider_t@@XZ
 * Callers:
 *     ??$AppCounts@AEAIAEAIAEAIIAEAIAEAI@OpenWithDialogActivity@OpenWithTelemetry@@QEAAXAEAI00$$QEAI00@Z
 *     ?LogClose@OpenWithDialogActivity@OpenWithTelemetry@@QEAAXW4IMMERSIVE_OPENWITH_FLAGS@@KK_NKPEBG222W4AHTYPE@@H@Z
 * Callees:
 *     ?get@?$static_lazy@VOpenWithLogging@@@details@wil@@QEAAPEAVOpenWithLogging@@P6AXXZ@Z
 */

const struct _tlgProvider_t *__fastcall OpenWithLogging::Provider(__int64 a1)
{
  return (const struct _tlgProvider_t *)wil::details::static_lazy<OpenWithLogging>::get(
                                          a1,
                                          (void (__cdecl *)())_lambda_3985698d72c080382b38ab1d00b66293_::_lambda_invoker_cdecl_)[1];
}
