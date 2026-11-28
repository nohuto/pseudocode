/*
 * XREFs of ??$swap@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@$0A@@std@@YAXAEAV?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@0@0@Z @ 0x180120710
 * Callers:
 *     ?DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_NAEAVThreadMonitor@UtcWatchdog@23@_NV?$optional@K@std@@@Z @ 0x180120978 (-DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_NAEAVThreadMonitor@UtcWatchdog@23@_N.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall std::swap<Microsoft::Diagnostics::SettingsEndpoint,std::default_delete<Microsoft::Diagnostics::SettingsEndpoint>,0>(
        __int64 *a1,
        __int64 *a2)
{
  return std::unique_ptr<Microsoft::Diagnostics::SettingsEndpoint>::swap(a1, a2);
}
