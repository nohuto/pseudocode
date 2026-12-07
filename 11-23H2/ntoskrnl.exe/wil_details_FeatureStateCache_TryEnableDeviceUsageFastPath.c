/*
 * XREFs of wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath
 * Callers:
 *     Feature_AccessRegistryLockAcquireCount__private_ReportDeviceUsage
 *     Feature_BamQosGrouping__private_ReportDeviceUsage
 *     Feature_DisableAutoUserShutdownTimeout__private_ReportDeviceUsage
 *     Feature_HgsPlusParkingSupportRequired__private_ReportDeviceUsage
 *     Feature_HgsPlusSupportRequired__private_ReportDeviceUsage
 *     Feature_IMDSLicensingIntegration__private_ReportDeviceUsage
 *     Feature_KernelSharedUserDataAslr__private_ReportDeviceUsage
 *     Feature_MultiCoreClasses__private_ReportDeviceUsage
 *     Feature_PerProcessorClockTick__private_ReportDeviceUsage
 *     Feature_PowerEventProcessorSystemIdle__private_ReportDeviceUsage
 *     Feature_SchedulerAggressiveForegroundBoost__private_ReportDeviceUsage
 *     Feature_SchedulerFavoredCoreRotation__private_ReportDeviceUsage
 *     Feature_SchedulerQosPreemption__private_ReportDeviceUsage
 *     Feature_SchedulerRemoveForegroundBoostDecay__private_ReportDeviceUsage
 *     Feature_Servicing_DisableWheaResumedFromHibernate_36438331__private_ReportDeviceUsage
 *     Feature_SoftParkingElections__private_ReportDeviceUsage
 *     Feature_XFG_User__private_ReportDeviceUsage
 *     wil_details_IsEnabledFallback
 * Callees:
 *     <none>
 */

void __fastcall wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(unsigned __int8 a1, int a2, __int64 a3)
{
  volatile signed __int32 *v3; // r9
  int v4; // edx
  unsigned int v5; // r10d
  signed __int32 v6; // eax
  signed __int32 v7; // ett

  v3 = *(volatile signed __int32 **)a3;
  v4 = a2 - 3;
  if ( v4 )
  {
    if ( v4 != 1 )
    {
      return;
    }
    v5 = 32;
  }
  else
  {
    v5 = 16;
  }
  if ( *(_BYTE *)(a3 + 30) || *(_BYTE *)(a3 + 29) )
  {
    _InterlockedOr(v3, v5);
  }
  else
  {
    v6 = *v3;
    do
    {
      if ( (v6 & 2) == 0 )
      {
        break;
      }
      if ( ((a1 ^ (unsigned __int8)v6) & 1) != 0 )
      {
        break;
      }
      v7 = v6;
      v6 = _InterlockedCompareExchange(v3, v5 | v6, v6);
    }
    while ( v7 != v6 );
  }
}
