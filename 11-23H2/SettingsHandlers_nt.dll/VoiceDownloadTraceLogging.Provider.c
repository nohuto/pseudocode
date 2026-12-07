/*
 * XREFs of ?Provider@VoiceDownloadTraceLogging@@SAQEBU_tlgProvider_t@@XZ
 * Callers:
 *     ??$DownloadableVoicesEnumerationStatus@AEAJAEAI@VoiceDownloadTelemetry@@SAXAEAJAEAI@Z
 *     ??$FilterResult@_KAEAI@VoiceDownloadTelemetry@@SAX$$QEA_KAEAI@Z
 *     ??$InstalledVoicesEnumerationStatus@AEAJAEAI@VoiceDownloadTelemetry@@SAXAEAJAEAI@Z
 *     ??$NetworkConnectivityStatus@AEAW4NetworkConnectivityLevel@Connectivity@Networking@Windows@@@VoiceDownloadTelemetry@@SAXAEAW4NetworkConnectivityLevel@Connectivity@Networking@Windows@@@Z
 *     ??$VoiceInstallRequestStatus@AEAJAEAY00$$CBG@VoiceDownloadTelemetry@@SAXAEAJAEAY00$$CBG@Z
 *     ??$VoiceUninstallRequestStatus@AEAJAEAY00$$CBG@VoiceDownloadTelemetry@@SAXAEAJAEAY00$$CBG@Z
 *     ??$WindowsUpdateQueryStatus@AEAJ@VoiceDownloadTelemetry@@SAXAEAJ@Z
 * Callees:
 *     ?get@?$static_lazy@VVoiceDownloadTraceLogging@@@details@wil@@QEAAPEAVVoiceDownloadTraceLogging@@P6AXXZ@Z
 */

const struct _tlgProvider_t *__fastcall VoiceDownloadTraceLogging::Provider(__int64 a1)
{
  return (const struct _tlgProvider_t *)wil::details::static_lazy<VoiceDownloadTraceLogging>::get(
                                          a1,
                                          (void (__cdecl *)())_lambda_ff79371cb19bf0ff2b1a73589cc2b82a_::_lambda_invoker_cdecl_)[1];
}
