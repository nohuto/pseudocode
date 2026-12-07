/*
 * XREFs of HvlPhase1Initialize
 * Callers:
 *     InitBootProcessor
 * Callees:
 *     HviIsAnyHypervisorPresent
 *     HvlConfigureMemoryZeroingOnReset
 *     HvlpInitializeHvCrashdump
 *     HvlpInitializePowerStatistics
 *     HvlpMapStatisticsPage
 *     HvlpSetupCachedHypercallPages
 *     KeRegisterBugCheckReasonCallback
 *     MmMapIoSpaceEx
 *     MmMarkHypercallPageRetpolineBit
 *     VslpIumPhase0Initialize
 */

__int64 __fastcall HvlPhase1Initialize(__int64 a1, __int64 a2)
{
  __int128 v4; // [rsp+20h] [rbp-18h] BYREF
  PHYSICAL_ADDRESS PhysicalAddress; // [rsp+48h] [rbp+10h] BYREF

  PhysicalAddress.QuadPart = 0LL;
  if ( (unsigned __int8)HviIsAnyHypervisorPresent(a1, a2) && (HvlpRootFlags & 4) == 0 )
  {
    HvlpHvIdentityInfoCallbackRecord.State = 0;
    KeRegisterBugCheckReasonCallback(
      &HvlpHvIdentityInfoCallbackRecord,
      HvlpHvIdentityInfoCallback,
      KbCallbackSecondaryDumpData,
      &HvlpComponentName);
  }
  if ( HvlHypervisorConnected )
  {
    MmMarkHypercallPageRetpolineBit();
    HvlpSetupCachedHypercallPages((_SLIST_HEADER *)KeGetCurrentPrcb());
    HvlpInitializePowerStatistics();
    if ( (HvlpRootFlags & 0x10) != 0 )
    {
      v4 = 0LL;
      if ( (int)HvlpMapStatisticsPage(1u, &v4, &PhysicalAddress) >= 0 )
      {
        HvlpHypervisorStatsPage = (__int64)MmMapIoSpaceEx(PhysicalAddress, 0x1000uLL, 2u);
      }
    }
    HvlConfigureMemoryZeroingOnReset(1);
    HvlpFlags |= 8u;
    VslpIumPhase0Initialize(a1);
    if ( (HvlpRootFlags & 4) != 0 || VslVsmEnabled )
    {
      HvlpInitializeHvCrashdump((PHYSICAL_ADDRESS *)(*(_QWORD *)(a1 + 240) + 2504LL));
    }
  }
  return 0LL;
}
