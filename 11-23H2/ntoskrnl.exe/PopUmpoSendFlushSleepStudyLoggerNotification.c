/*
 * XREFs of PopUmpoSendFlushSleepStudyLoggerNotification
 * Callers:
 *     PopTransitionSystemPowerStateEx
 * Callees:
 *     KeQueryPerformanceCounter
 *     memset
 *     PopDiagTraceFlushSleepStudyLogger
 *     PopDiagTraceFlushSleepStudyLoggerEnd
 *     PopUmpoSendPowerMessage
 */

void PopUmpoSendFlushSleepStudyLoggerNotification()
{
  _DWORD Src[22]; // [rsp+20h] [rbp-58h] BYREF

  qword_140C3D318 = KeQueryPerformanceCounter(0LL).QuadPart;
  PopDiagTraceFlushSleepStudyLogger();
  memset(Src, 0, 0x48uLL);
  Src[0] = 13;
  PopUmpoSendPowerMessage(Src, 0x48uLL, 1);
  qword_140C3D320 = KeQueryPerformanceCounter(0LL).QuadPart;
  PopDiagTraceFlushSleepStudyLoggerEnd();
}
