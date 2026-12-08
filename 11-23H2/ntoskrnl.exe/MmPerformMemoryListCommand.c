/*
 * XREFs of MmPerformMemoryListCommand
 * Callers:
 *     MmIssueMemoryListCommand
 *     PfpLogScenarioEvent
 *     PfPowerActionNotify
 *     PfpPowerActionStartScenarioTracing
 *     PopVerifierFlushMemoryBeforeSleep
 * Callees:
 *     MiCaptureAllWorkingSetAccessBits
 *     MiEmptyAllWorkingSets
 *     MiFlushAllPages
 *     MiGetProcessPartition
 *     MiPurgePartitionStandby
 */

__int64 MmPerformMemoryListCommand(__int64 a1)
{
  __int64 ProcessPartition; // rax
  int v2; // r8d
  int v3; // r8d
  int v4; // edx
  int v6; // r8d
  int v7; // r8d
  int v8; // r8d
  unsigned int v9; // edx

  ProcessPartition = MiGetProcessPartition((__int64)KeGetCurrentThread()->ApcState.Process);
  if ( !v2 )
  {
    v4 = 0;
    goto LABEL_4;
  }
  v3 = v2 - 1;
  if ( !v3 )
  {
    v4 = 1;
LABEL_4:
    MiCaptureAllWorkingSetAccessBits(ProcessPartition, v4);
    return 0LL;
  }
  v6 = v3 - 1;
  if ( !v6 )
  {
    MiEmptyAllWorkingSets(ProcessPartition);
    return 0LL;
  }
  v7 = v6 - 1;
  if ( !v7 )
  {
    MiFlushAllPages(ProcessPartition, 0, 8LL);
    return 0LL;
  }
  v8 = v7 - 1;
  if ( !v8 )
  {
    v9 = 8;
    goto LABEL_14;
  }
  if ( v8 == 1 )
  {
    v9 = 1;
LABEL_14:
    MiPurgePartitionStandby(ProcessPartition, v9);
    return 0LL;
  }
  return 3221225659LL;
}
