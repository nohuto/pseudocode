/*
 * XREFs of RtlGetSuiteMask
 * Callers:
 *     LdrpEnableParallelLoading
 *     RtlGetVersion
 *     RtlInitializeHeapManager
 *     RtlpActivateLowFragmentationHeap
 *     RtlpHpAppCompatEnablePaddingAndLFHSubsegmentCommit
 *     RtlpHpOptIntoSegmentHeap
 *     RtlpQueryDiskSpeedPolicy
 *     RtlQueryResourcePolicy
 *     SwitchedRtlGetVersion
 * Callees:
 *     RtlGetCurrentServiceSessionId
 */

ULONG RtlGetSuiteMask(void)
{
  if ( RtlGetCurrentServiceSessionId() )
  {
    return *((_DWORD *)NtCurrentPeb()->SharedData + 5);
  }
  else
  {
    return SharedUserData.SuiteMask;
  }
}
