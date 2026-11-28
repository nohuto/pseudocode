/*
 * XREFs of ?Provider@SoftLandingLogging@@SAQEBU_tlgProvider_t@@XZ @ 0x18005E65C
 * Callers:
 *     ??1?$_TlgActivityBase@V?$ActivityData@VSoftLandingLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VSoftLandingLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@$0A@$04@@IEAA@XZ @ 0x18005D8FC (--1-$_TlgActivityBase@V-$ActivityData@VSoftLandingLogging@@U_TlgReflectorTag_Param0IsProviderTyp.c)
 *     ?StartActivity@SoftLandingManagerInitializeActivity@SoftLandingTelemetry@@QEAAXXZ @ 0x18005E67C (-StartActivity@SoftLandingManagerInitializeActivity@SoftLandingTelemetry@@QEAAXXZ.c)
 *     ??1?$_TlgActivityBase@V?$ActivityData@VSoftLandingLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@$0EAAAAAAAAAAA@$04@@IEAA@XZ @ 0x18005ED80 (--1-$_TlgActivityBase@V-$ActivityData@VSoftLandingLogging@@U_TlgReflectorTag_Param0_ea_18005ED80.c)
 *     ??1?$_TlgActivityBase@V?$ActivityData@VSoftLandingLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@$0EAAAAAAAAAAA@$04@@IEAA@XZ @ 0x18039DDBC (--1-$_TlgActivityBase@V-$ActivityData@VSoftLandingLogging@@U_TlgReflectorTag_Param0_ea_18039DDBC.c)
 *     ?zInternalStart@?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18039F274 (-zInternalStart@-$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_P.c)
 *     ??1?$_TlgActivityBase@V?$ActivityData@VSoftLandingLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VSoftLandingLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@$0CAAAAAAAAAAA@$04@@IEAA@XZ @ 0x1803AAAC4 (--1-$_TlgActivityBase@V-$ActivityData@VSoftLandingLogging@@U_TlgReflectorTag_Param0_ea_1803AAAC4.c)
 *     ?zInternalStart@?$ActivityBase@VSoftLandingLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1803B4A64 (-zInternalStart@-$ActivityBase@VSoftLandingLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_P.c)
 * Callees:
 *     ?get@?$static_lazy@VSoftLandingLogging@@@details@wil@@QEAAPEAVSoftLandingLogging@@P6AXXZ@Z @ 0x18005E824 (-get@-$static_lazy@VSoftLandingLogging@@@details@wil@@QEAAPEAVSoftLandingLogging@@P6AXXZ@Z.c)
 */

const struct _tlgProvider_t *__fastcall SoftLandingLogging::Provider(__int64 a1)
{
  return *(const struct _tlgProvider_t **)(wil::details::static_lazy<SoftLandingLogging>::get(
                                             a1,
                                             _lambda_846079e23c0257884385df0931f00d2a_::_lambda_invoker_cdecl_)
                                         + 8);
}
