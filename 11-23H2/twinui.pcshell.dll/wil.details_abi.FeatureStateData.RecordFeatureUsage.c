/*
 * XREFs of ?RecordFeatureUsage@FeatureStateData@details_abi@wil@@QEAA_NIW4wil_details_ServiceReportingKind@@_K@Z
 * Callers:
 *     ?RecordFeatureUsage@FeatureStateManager@details@wil@@QEAAXIW4wil_details_ServiceReportingKind@@_K@Z
 * Callees:
 *     ?RecordFeatureUsage@UsageIndexes@details_abi@wil@@QEAA_NIW4wil_details_ServiceReportingKind@@_K@Z
 *     ?RecordUsage@FeatureStateData@details_abi@wil@@QEAAXXZ
 */

// Hidden C++ exception states: #wind=1
char __fastcall wil::details_abi::FeatureStateData::RecordFeatureUsage(
        __int64 a1,
        int a2,
        unsigned int a3,
        unsigned int a4)
{
  char v9; // bl

  if ( a3 == 254 )
  {
    wil::details_abi::FeatureStateData::RecordUsage((RTL_SRWLOCK *)a1);
    return 1;
  }
  else if ( a3 < 0xC8 || (int)a3 >= 256 && a3 < 0x200 )
  {
    AcquireSRWLockExclusive((PSRWLOCK)a1);
    v9 = wil::details_abi::UsageIndexes::RecordFeatureUsage((_BYTE *)(a1 + 8), a2, a3, a4, a1);
    if ( a1 )
    {
      ReleaseSRWLockExclusive((PSRWLOCK)a1);
    }
    return v9;
  }
  else
  {
    return 0;
  }
}
