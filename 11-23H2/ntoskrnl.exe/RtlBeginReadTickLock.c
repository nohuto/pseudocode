/*
 * XREFs of RtlBeginReadTickLock
 * Callers:
 *     KeCpuSetQueryUnparkRecommendation
 *     KeQueryCpuSetInformation
 *     KeQuerySystemAllowedCpuSetAffinity
 *     KiComputeCpuSetAffinityMask
 *     KiComputeThreadAffinity
 *     KiUpdateTimeAssist
 *     RtlGetMultiTimePrecise
 * Callees:
 *     <none>
 */

ULONGLONG RtlBeginReadTickLock(PULONGLONG TimeUpdateLock)
{
  ULONGLONG result; // rax

  while ( 1 )
  {
    result = *TimeUpdateLock;
    if ( (*TimeUpdateLock & 1) == 0 )
    {
      break;
    }
    _mm_pause();
  }
  return result;
}
