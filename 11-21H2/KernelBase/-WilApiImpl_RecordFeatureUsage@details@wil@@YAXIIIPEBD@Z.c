/*
 * XREFs of ?WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z @ 0x1800BD6A0
 * Callers:
 *     ?wil_details_RecordFeatureUsageCallback@@YAXIIIPEBD@Z @ 0x1800BE1D0 (-wil_details_RecordFeatureUsageCallback@@YAXIIIPEBD@Z.c)
 *     ?wil_details_RecordFeatureUsageReporting@@YAXIW4wil_details_ServiceReportingKind@@IPEAUwil_details_FeatureReportingCache@@PEAUwil_details_RecordUsageResult@@@Z @ 0x1800BE1E0 (-wil_details_RecordFeatureUsageReporting@@YAXIW4wil_details_ServiceReportingKind@@IPEAUwil_detai.c)
 *     RecordFeatureUsage2 @ 0x1800C2E80 (RecordFeatureUsage2.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::details::WilApiImpl_RecordFeatureUsage(wil::details *this, unsigned int a2, unsigned int a3)
{
  unsigned int v4; // edx
  int v5; // eax

  v4 = a2 & 0x7FFFFFFF;
  v5 = a2 >> 31;
  if ( (_DWORD)this || a3 || v4 )
  {
    if ( (v4 & 0x40000000) != 0 )
    {
      wil::details::FeatureStateManager::QueueBackgroundSRUMUsageReporting(
        (_TP_TIMER **)&wil::details::g_featureStateManager,
        (int)this,
        v4,
        a3);
    }
    else if ( a3 || v4 == 254 )
    {
      wil::details::FeatureStateManager::RecordFeatureUsage(
        (wil::details_abi::FeatureStateData **)&wil::details::g_featureStateManager,
        (unsigned int)this,
        v4,
        a3);
    }
    else
    {
      wil_RtlStagingConfig_RecordFeatureUsage((unsigned int)this, v4, v5);
    }
  }
  else
  {
    wil::details::FeatureStateManager::FlushUsage((wil::details::FeatureStateManager *)&wil::details::g_featureStateManager);
  }
}
