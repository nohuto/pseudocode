/*
 * XREFs of ?IsSampledIn@LifetimeManager@Diagnostics@Microsoft@@QEAA_NN@Z @ 0x1800C54B0
 * Callers:
 *     ?IsCategorySampledIn@SentinelMonitor@Diagnostics@Microsoft@@CA_NVTriggerCategory@23@@Z @ 0x1800C5084 (-IsCategorySampledIn@SentinelMonitor@Diagnostics@Microsoft@@CA_NVTriggerCategory@23@@Z.c)
 *     ?IsSampledIn@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800C5408 (-IsSampledIn@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?GenerateFlagsField@HeartBeat@Diagnostics@Microsoft@@SAKXZ @ 0x1800EBD1C (-GenerateFlagsField@HeartBeat@Diagnostics@Microsoft@@SAKXZ.c)
 *     ?IsSampledInImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJPEBU_GUID@@0PEB_WPEBK12PEB_KPEAH@Z @ 0x180203A58 (-IsSampledInImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJPEBU_GUID@@0PEB_WPEBK12PEB_KPEAH@Z.c)
 *     ?ShouldPersistMetricsEvent@TriggerAggregator@Diagnostics@Microsoft@@AEAA_NAEAV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1802A5F34 (-ShouldPersistMetricsEvent@TriggerAggregator@Diagnostics@Microsoft@@AEAA_NAEAV-$shared_ptr@VITri.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180133BB0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

bool __fastcall Microsoft::Diagnostics::LifetimeManager::IsSampledIn(
        Microsoft::Diagnostics::LifetimeManager *this,
        double a2,
        __int64 a3,
        const char *a4)
{
  double v4; // xmm1_8
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_WORD *)this + 1133) == 1 )
  {
    v4 = a2 + *(double *)(*((_QWORD *)this + 238) + 624LL);
  }
  else
  {
    if ( *((_WORD *)this + 1133) != 2 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x77D,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
        a4);
    v4 = a2 + *(double *)(*((_QWORD *)this + 267) + 1288LL);
  }
  return v4 > 100.0;
}
