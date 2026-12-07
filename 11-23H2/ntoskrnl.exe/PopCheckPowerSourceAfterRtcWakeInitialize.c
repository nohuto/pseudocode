/*
 * XREFs of PopCheckPowerSourceAfterRtcWakeInitialize
 * Callers:
 *     PoInitSystem
 * Callees:
 *     PopInitializeTimer
 */

__int64 PopCheckPowerSourceAfterRtcWakeInitialize()
{
  __int64 result; // rax

  PopInitializeTimer(
    (unsigned __int64)&PopCheckPowerSourceAfterRtcWakeTimer,
    (__int64)PopCheckPowerSourceAfterRtcWakeTimerCallback,
    0LL,
    (__int64)PopCheckPowerSourceAfterRtcWakeTimerWorker,
    0LL);
  LOWORD(PopCheckPowerSourceAfterRtcWakeCompleted.Header.Lock) = 0;
  PopCheckPowerSourceAfterRtcWakeCompleted.Header.WaitListHead.Blink = &PopCheckPowerSourceAfterRtcWakeCompleted.Header.WaitListHead;
  PopCheckPowerSourceAfterRtcWakeCompleted.Header.WaitListHead.Flink = &PopCheckPowerSourceAfterRtcWakeCompleted.Header.WaitListHead;
  result = 0LL;
  PopCheckPowerSourceAfterRtcWakeCompleted.Header.Size = 6;
  PopCheckPowerSourceAfterRtcWakeCompleted.Header.SignalState = 1;
  return result;
}
