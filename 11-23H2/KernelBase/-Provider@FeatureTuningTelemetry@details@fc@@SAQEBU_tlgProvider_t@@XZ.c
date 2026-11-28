/*
 * XREFs of ?Provider@FeatureTuningTelemetry@details@fc@@SAQEBU_tlgProvider_t@@XZ @ 0x1800E4ABC
 * Callers:
 *     ??$FC_ErrorCodeRemapped@AEAIAEAY0M@DAEAW4__FC_Report_Kind@@AEAJAEAY0EA@D@FeatureTuningClientTelemetry@details@fc@@SAXAEAIAEAY0M@DAEAW4__FC_Report_Kind@@AEAJAEAY0EA@D@Z @ 0x1800E01F0 (--$FC_ErrorCodeRemapped@AEAIAEAY0M@DAEAW4__FC_Report_Kind@@AEAJAEAY0EA@D@FeatureTuningClientTele.c)
 *     ??$FC_ParsingError@AEAIAEAY0M@DAEAW4__FC_Report_Kind@@AEAJAEAY0EA@D@FeatureTuningClientTelemetry@details@fc@@SAXAEAIAEAY0M@DAEAW4__FC_Report_Kind@@AEAJAEAY0EA@D@Z @ 0x1800E02CC (--$FC_ParsingError@AEAIAEAY0M@DAEAW4__FC_Report_Kind@@AEAJAEAY0EA@D@FeatureTuningClientTelemetry.c)
 *     ??$FC_PayloadError@AEAIAEAY0M@DAEAW4__FC_Report_Kind@@AEAJAEAY0EA@D@FeatureTuningClientTelemetry@details@fc@@SAXAEAIAEAY0M@DAEAW4__FC_Report_Kind@@AEAJAEAY0EA@D@Z @ 0x1800E03A8 (--$FC_PayloadError@AEAIAEAY0M@DAEAW4__FC_Report_Kind@@AEAJAEAY0EA@D@FeatureTuningClientTelemetry.c)
 *     ??$FC_ReportConfig@AEAIAEAY0EA@DPEAD@FeatureTuningClientTelemetry@details@fc@@SAXAEAIAEAY0EA@D$$QEAPEAD@Z @ 0x1800E0484 (--$FC_ReportConfig@AEAIAEAY0EA@DPEAD@FeatureTuningClientTelemetry@details@fc@@SAXAEAIAEAY0EA@D$$.c)
 *     ??$FC_ReportFullConfig@AEAIAEAY0EA@DPEAD@FeatureTuningClientTelemetry@details@fc@@SAXAEAIAEAY0EA@D$$QEAPEAD@Z @ 0x1800E0530 (--$FC_ReportFullConfig@AEAIAEAY0EA@DPEAD@FeatureTuningClientTelemetry@details@fc@@SAXAEAIAEAY0EA.c)
 *     ??$FC_ReportSchema@AEAIAEAY0EA@DPEAD@FeatureTuningClientTelemetry@details@fc@@SAXAEAIAEAY0EA@D$$QEAPEAD@Z @ 0x1800E05DC (--$FC_ReportSchema@AEAIAEAY0EA@DPEAD@FeatureTuningClientTelemetry@details@fc@@SAXAEAIAEAY0EA@D$$.c)
 *     ??$FC_SystemError@AEAIAEAY0M@DAEAW4__FC_Report_Kind@@AEAJAEAY0EA@D@FeatureTuningClientTelemetry@details@fc@@SAXAEAIAEAY0M@DAEAW4__FC_Report_Kind@@AEAJAEAY0EA@D@Z @ 0x1800E0688 (--$FC_SystemError@AEAIAEAY0M@DAEAW4__FC_Report_Kind@@AEAJAEAY0EA@D@FeatureTuningClientTelemetry@.c)
 *     ??1?$_TlgActivityBase@V?$ActivityData@VFeatureTuningTelemetry@details@fc@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VFeatureTuningTelemetry@details@fc@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@$0EAAAAAAAAAAA@$04@@IEAA@XZ @ 0x1800E3360 (--1-$_TlgActivityBase@V-$ActivityData@VFeatureTuningTelemetry@details@fc@@U_TlgReflectorTag_Para.c)
 *     ?NotifyFailure@?$ActivityBase@VFeatureTuningTelemetry@details@fc@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x1800E4690 (-NotifyFailure@-$ActivityBase@VFeatureTuningTelemetry@details@fc@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA.c)
 *     ?StartActivity@OnLastProcessPromotion@FeatureTuningDockedTelemetry@details@fc@@QEAAXXZ @ 0x1800E4EC4 (-StartActivity@OnLastProcessPromotion@FeatureTuningDockedTelemetry@details@fc@@QEAAXXZ.c)
 *     ?Stop@OnLastProcessPromotion@FeatureTuningDockedTelemetry@details@fc@@QEAAX_NI@Z @ 0x1800E5090 (-Stop@OnLastProcessPromotion@FeatureTuningDockedTelemetry@details@fc@@QEAAX_NI@Z.c)
 *     ?StopActivity@OnLastProcessPromotion@FeatureTuningDockedTelemetry@details@fc@@MEAAXXZ @ 0x1800E5370 (-StopActivity@OnLastProcessPromotion@FeatureTuningDockedTelemetry@details@fc@@MEAAXXZ.c)
 * Callees:
 *     ?get@?$static_lazy@VFeatureTuningTelemetry@details@fc@@@details@wil@@QEAAPEAVFeatureTuningTelemetry@2fc@@P6AXXZ@Z @ 0x1800E691C (-get@-$static_lazy@VFeatureTuningTelemetry@details@fc@@@details@wil@@QEAAPEAVFeatureTuningTeleme.c)
 */

const struct _tlgProvider_t *__fastcall fc::details::FeatureTuningTelemetry::Provider(__int64 a1)
{
  return *(const struct _tlgProvider_t **)(wil::details::static_lazy<fc::details::FeatureTuningTelemetry>::get(
                                             a1,
                                             _lambda_fba3345bce85dc38c59527ce4dfd0753_::_lambda_invoker_cdecl_)
                                         + 8);
}
