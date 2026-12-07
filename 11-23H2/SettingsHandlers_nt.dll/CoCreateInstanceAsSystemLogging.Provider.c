/*
 * XREFs of ?Provider@CoCreateInstanceAsSystemLogging@@SAQEBU_tlgProvider_t@@XZ
 * Callers:
 *     ??1?$_TlgActivityBase@V?$ActivityData@VCoCreateInstanceAsSystemLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VCoCreateInstanceAsSystemLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@$0CAAAAAAAAAAA@$04@@IEAA@XZ
 *     ??1Completer@?$static_lazy@VCoCreateInstanceAsSystemTelemetry@@@details@wil@@QEAA@XZ
 *     ?NotifyFailure@?$ActivityBase@VCoCreateInstanceAsSystemLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z
 *     ?StartActivity@CoCreateInstanceAsSystem@CoCreateInstanceAsSystemTelemetry@@QEAAXXZ
 *     ?Stop@?$ActivityBase@VCoCreateInstanceAsSystemLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?StopActivity@CoCreateInstanceAsSystem@CoCreateInstanceAsSystemTelemetry@@MEAAXXZ
 * Callees:
 *     ?get@?$static_lazy@VCoCreateInstanceAsSystemLogging@@@details@wil@@QEAAPEAVCoCreateInstanceAsSystemLogging@@P6AXXZ@Z
 */

const struct _tlgProvider_t *__fastcall CoCreateInstanceAsSystemLogging::Provider(__int64 a1)
{
  return (const struct _tlgProvider_t *)wil::details::static_lazy<CoCreateInstanceAsSystemLogging>::get(
                                          a1,
                                          (void (__cdecl *)())_lambda_dfe0dc155f0b4bf464ba5f4adc634e91_::_lambda_invoker_cdecl_)[1];
}
