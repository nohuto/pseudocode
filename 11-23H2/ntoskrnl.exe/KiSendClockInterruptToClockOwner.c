/*
 * XREFs of KiSendClockInterruptToClockOwner
 * Callers:
 *     ExpUpdateTimerConfigurationWorker
 *     KeResumeClockTimerFromIdle
 *     KeSetTimer2
 *     KiAdjustTimer2DueTimes
 *     KiSetVirtualHeteroClockIntervalRequest
 *     KiTimer2Expiration
 * Callees:
 *     __security_check_cookie
 *     HalRequestClockInterrupt
 *     KeAddProcessorAffinityEx
 *     memset
 */

__int64 KiSendClockInterruptToClockOwner()
{
  _DWORD v1[68]; // [rsp+20h] [rbp-128h] BYREF

  v1[0] = 2097153;
  memset(&v1[1], 0, 0x104uLL);
  KeAddProcessorAffinityEx((unsigned __int16 *)v1, KiClockTimerOwner);
  return HalRequestClockInterrupt(0, v1);
}
