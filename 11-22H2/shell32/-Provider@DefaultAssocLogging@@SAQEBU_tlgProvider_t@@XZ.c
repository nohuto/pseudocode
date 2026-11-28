/*
 * XREFs of ?Provider@DefaultAssocLogging@@SAQEBU_tlgProvider_t@@XZ @ 0x18033E848
 * Callers:
 *     ?StartActivity@ResetAppToRecommended@DefaultAssocTelemetry@@QEAAXPEBG_N100@Z @ 0x1801167D0 (-StartActivity@ResetAppToRecommended@DefaultAssocTelemetry@@QEAAXPEBG_N100@Z.c)
 *     ?Stop@ResetAppToRecommended@DefaultAssocTelemetry@@QEAAXPEBG0JJJ_N@Z @ 0x180116900 (-Stop@ResetAppToRecommended@DefaultAssocTelemetry@@QEAAXPEBG0JJJ_N@Z.c)
 *     ?StopActivity@ResetAppToRecommended@DefaultAssocTelemetry@@MEAAXXZ @ 0x180116C20 (-StopActivity@ResetAppToRecommended@DefaultAssocTelemetry@@MEAAXXZ.c)
 *     ??1?$_TlgActivityBase@V?$ActivityData@VDefaultAssocLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@$0EAAAAAAAAAAA@$04@@IEAA@XZ @ 0x180658750 (--1-$_TlgActivityBase@V-$ActivityData@VDefaultAssocLogging@@U_TlgReflectorTag_Param_ea_180658750.c)
 *     ?StartActivity@ChangeDefaultBrowser@DefaultAssocTelemetry@@QEAAXXZ @ 0x180659458 (-StartActivity@ChangeDefaultBrowser@DefaultAssocTelemetry@@QEAAXXZ.c)
 * Callees:
 *     ?get@?$static_lazy@VDefaultAssocLogging@@@details@wil@@QEAAPEAVDefaultAssocLogging@@P6AXXZ@Z @ 0x180341458 (-get@-$static_lazy@VDefaultAssocLogging@@@details@wil@@QEAAPEAVDefaultAssocLogging@@P6AXXZ@Z.c)
 */

const struct _tlgProvider_t *__fastcall DefaultAssocLogging::Provider(__int64 a1)
{
  return *(const struct _tlgProvider_t **)(wil::details::static_lazy<DefaultAssocLogging>::get(
                                             a1,
                                             _lambda_02cd3f08fb01f043a1e444c90e659e79_::_lambda_invoker_cdecl_)
                                         + 8);
}
