/*
 * XREFs of PoFxSendSystemLatencyUpdate
 * Callers:
 *     PoInitSystem
 *     PoNotifyVSyncChange
 *     PopCheckResiliencyScenarios
 *     PopDeepSleepEvaluateCallback
 *     PopEnforceResiliencyScenarios
 *     PopWnfFullscreenVideoCallback
 * Callees:
 *     KeFlushProcessWriteBuffers
 *     PoFxSystemLatencyNotify
 *     PopDiagTraceSystemLatencyUpdate
 *     PopFxGetLatencyLimitWithoutResiliency
 *     PpmGetExitSamplingCountdown
 *     PpmIdleUsingStateSelection
 */

char PoFxSendSystemLatencyUpdate()
{
  unsigned int LatencyLimitWithoutResiliency; // ebx
  char result; // al
  char v2; // di
  bool v3; // si
  signed __int32 v4[10]; // [rsp+0h] [rbp-28h] BYREF

  if ( byte_140C3DAB4 && (!PopDeepSleepIsEnabled && PopPdcIdleResiliency || PopDeepSleepIsEngaged) )
  {
    LatencyLimitWithoutResiliency = dword_140D1D3F4;
  }
  else
  {
    LatencyLimitWithoutResiliency = PopFxGetLatencyLimitWithoutResiliency();
  }
  result = PopFxSystemLatencyLimit;
  if ( LatencyLimitWithoutResiliency != PopFxSystemLatencyLimit )
  {
    if ( (unsigned int)PpmGetExitSamplingCountdown() )
    {
      v2 = 1;
      if ( LatencyLimitWithoutResiliency > PopFxSystemLatencyLimit )
      {
        PopFxSystemLatencyLimit = LatencyLimitWithoutResiliency;
        _InterlockedOr(v4, 0);
      }
    }
    else
    {
      v2 = 0;
    }
    PopDiagTraceSystemLatencyUpdate(0, LatencyLimitWithoutResiliency);
    PopFxSystemLatencyHint = LatencyLimitWithoutResiliency;
    v3 = PoFxSystemLatencyNotify(LatencyLimitWithoutResiliency);
    result = PpmIdleUsingStateSelection();
    if ( result || v3 )
    {
      if ( v2 )
      {
        result = KeFlushProcessWriteBuffers(1);
      }
    }
    PopFxSystemLatencyLimit = LatencyLimitWithoutResiliency;
  }
  return result;
}
