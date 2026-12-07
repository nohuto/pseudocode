/*
 * XREFs of ?WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$EnsureCoalescedTimer@VFeatureStateManager@details@wil@@@details@wil@@YAXAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@AEA_NPEAVFeatureStateManager@01@@Z
 *     ?EnsureStateData@FeatureStateManager@details@wil@@AEAA_NXZ
 *     ?FlushUsage@FeatureStateManager@details@wil@@QEAAXXZ
 *     ?ProcessShutdownInProgress@wil@@YA_NXZ
 *     ?QueueBackgroundSRUMUsageReporting@FeatureStateManager@details@wil@@QEAAXIGI@Z
 *     ?RecordFeatureUsage@FeatureStateData@details_abi@wil@@QEAA_NIW4wil_details_ServiceReportingKind@@_K@Z
 *     wil_RtlStagingConfig_RecordFeatureUsage
 */

void __fastcall wil::details::WilApiImpl_RecordFeatureUsage(wil::details *this, unsigned int a2, unsigned int a3)
{
  unsigned int v4; // ebx
  int v5; // esi
  wil *v6; // rcx

  v4 = a2 & 0x7FFFFFFF;
  v5 = (int)this;
  if ( (_DWORD)this || a3 || v4 )
  {
    if ( (a2 & 0x40000000) != 0 )
    {
      wil::details::FeatureStateManager::QueueBackgroundSRUMUsageReporting(
        (wil::details::FeatureStateManager *)&wil::details::g_featureStateManager,
        (int)this,
        a2,
        a3);
    }
    else if ( a3 || v4 == 254 )
    {
      if ( wil::details::g_featureStateManager
        && wil::details::FeatureStateManager::EnsureStateData((RTL_SRWLOCK *)&wil::details::g_featureStateManager)
        && wil::details_abi::FeatureStateData::RecordFeatureUsage((RTL_SRWLOCK *)qword_1800E9598, v5, v4, a3)
        && !wil::ProcessShutdownInProgress(v6) )
      {
        AcquireSRWLockExclusive(&stru_1800E95A0);
        wil::details::EnsureCoalescedTimer<wil::details::FeatureStateManager>(
          (_TP_TIMER **)&unk_1800E95B0,
          byte_1800E95C1,
          &wil::details::g_featureStateManager);
        ReleaseSRWLockExclusive(&stru_1800E95A0);
      }
    }
    else
    {
      wil_RtlStagingConfig_RecordFeatureUsage((int)this, a2, a2 >> 31);
    }
  }
  else
  {
    wil::details::FeatureStateManager::FlushUsage((wil::details::FeatureStateManager *)&wil::details::g_featureStateManager);
  }
}
