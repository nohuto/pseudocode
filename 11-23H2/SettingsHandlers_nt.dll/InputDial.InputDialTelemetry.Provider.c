/*
 * XREFs of ?Provider@InputDialTelemetry@InputDial@@SAQEBU_tlgProvider_t@@XZ
 * Callers:
 *     ??$SettingsAddTool@PEBGAEAH@InputDialTelemetry@InputDial@@SAX$$QEAPEBGAEAH@Z
 *     ??$SettingsAppAdded@PEAG@InputDialTelemetry@InputDial@@SAX$$QEAPEAG@Z
 *     ??$SettingsAppCustomized@PEAG@InputDialTelemetry@InputDial@@SAX$$QEAPEAG@Z
 *     ??$SettingsAppRemoved@PEAG@InputDialTelemetry@InputDial@@SAX$$QEAPEAG@Z
 *     ??$SettingsToolCustomizeBase@AEAY04$$CBG@InputDialTelemetry@InputDial@@SAXAEAY04$$CBG@Z
 *     ??$SettingsToolCustomizeBase@AEAY05$$CBG@InputDialTelemetry@InputDial@@SAXAEAY05$$CBG@Z
 *     ??$SettingsToolCustomized@PEBGAEAH@InputDialTelemetry@InputDial@@SAX$$QEAPEBGAEAH@Z
 *     ??$SettingsToolCustomizeModifier@AEAY04$$CBG@InputDialTelemetry@InputDial@@SAXAEAY04$$CBG@Z
 *     ??$SettingsToolCustomizeModifier@AEAY05$$CBG@InputDialTelemetry@InputDial@@SAXAEAY05$$CBG@Z
 *     ??$SettingsToolCustomizeName@I@InputDialTelemetry@InputDial@@SAX$$QEAI@Z
 *     ??$SettingsToolRemoved@PEBGAEAH@InputDialTelemetry@InputDial@@SAX$$QEAPEBGAEAH@Z
 *     ??1?$_TlgActivityBase@V?$ActivityData@VInputDialTelemetry@InputDial@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@$0A@$04@@IEAA@XZ
 *     ?NotifyFailure@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z
 *     ?ReportStopActivity@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAAXJ@Z
 *     ?SettingsAddApp@InputDialTelemetry@InputDial@@SAXXZ
 *     ?StartActivity@SettingsRetrieveModernAppsActivity@InputDialTelemetry@InputDial@@QEAAXXZ
 *     ?StartActivity@SettingsSingletonInitActivity@InputDialTelemetry@InputDial@@QEAAXXZ
 *     ?Stop@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?StopActivity@SettingsRetrieveModernAppsActivity@InputDialTelemetry@InputDial@@MEAAXXZ
 *     ?StopActivity@SettingsSingletonInitActivity@InputDialTelemetry@InputDial@@MEAAXXZ
 *     ?zInternalStart@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 * Callees:
 *     ?get@?$static_lazy@VInputDialTelemetry@InputDial@@@details@wil@@QEAAPEAVInputDialTelemetry@InputDial@@P6AXXZ@Z
 */

const struct _tlgProvider_t *__fastcall InputDial::InputDialTelemetry::Provider(__int64 a1)
{
  return (const struct _tlgProvider_t *)wil::details::static_lazy<InputDial::InputDialTelemetry>::get(
                                          a1,
                                          (void (__cdecl *)())_lambda_3a0ae175e15b5b42d79e5d39f6a32223_::_lambda_invoker_cdecl_)[1];
}
