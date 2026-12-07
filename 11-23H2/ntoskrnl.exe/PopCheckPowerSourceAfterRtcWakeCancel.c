/*
 * XREFs of PopCheckPowerSourceAfterRtcWakeCancel
 * Callers:
 *     PopTransitionSystemPowerStateEx
 * Callees:
 *     KeCancelTimer2
 *     KeSetEvent
 *     KeWaitForSingleObject
 */

LONG PopCheckPowerSourceAfterRtcWakeCancel()
{
  LONG result; // eax
  LARGE_INTEGER Timeout; // [rsp+40h] [rbp+8h] BYREF

  Timeout.QuadPart = 0LL;
  result = KeWaitForSingleObject(&PopCheckPowerSourceAfterRtcWakeCompleted, Executive, 0, 0, &Timeout);
  if ( result )
  {
    if ( KeCancelTimer2((__int64)&PopCheckPowerSourceAfterRtcWakeTimer, 0LL) )
    {
      return KeSetEvent(&PopCheckPowerSourceAfterRtcWakeCompleted, 0, 0);
    }
    else
    {
      return KeWaitForSingleObject(&PopCheckPowerSourceAfterRtcWakeCompleted, Executive, 0, 0, 0LL);
    }
  }
  return result;
}
