/*
 * XREFs of ?WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z @ 0x1801011A0
 * Callers:
 *     wil_details_RecordFeatureUsageReportingUm @ 0x1800637E0 (wil_details_RecordFeatureUsageReportingUm.c)
 *     wil_details_RecordFeatureUsageCallbackUm @ 0x180101150 (wil_details_RecordFeatureUsageCallbackUm.c)
 *     RecordFeatureUsage2 @ 0x18010DAA0 (RecordFeatureUsage2.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::details::WilApiImpl_RecordFeatureUsage(wil::details *this, __int64 a2, unsigned int a3)
{
  unsigned int v3; // eax
  unsigned int v4; // eax

  v3 = a2;
  LODWORD(a2) = a2 & 0x7FFFFFFF;
  v4 = v3 >> 31;
  if ( (_DWORD)this || a3 || (_DWORD)a2 )
  {
    if ( (a2 & 0x40000000) != 0 )
    {
      wil::details::FeatureStateManager::QueueBackgroundSRUMUsageReporting(
        &wil::details::g_featureStateManager,
        (unsigned int)this,
        a2,
        a3);
    }
    else if ( a3 || (_DWORD)a2 == 254 )
    {
      wil::details::FeatureStateManager::RecordFeatureUsage(
        &wil::details::g_featureStateManager,
        (unsigned int)this,
        a2,
        a3);
    }
    else
    {
      wil_RtlStagingConfig_RecordFeatureUsage(this, a2, v4);
    }
  }
  else
  {
    wil::details::FeatureStateManager::FlushUsage((wil::details::FeatureStateManager *)&wil::details::g_featureStateManager);
  }
}
