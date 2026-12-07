/*
 * XREFs of PopPrepareSleep
 * Callers:
 *     PopIssueActionRequest
 * Callees:
 *     PopCheckpointSystemSleep
 *     PopDiagTracePrepareSleep
 *     PopDiagTracePrepareSleepEnd
 *     PopDispatchStateCallout
 */

unsigned __int64 __fastcall PopPrepareSleep(_DWORD *a1)
{
  PopDiagTracePrepareSleep();
  PopCheckpointSystemSleep(54);
  a1[4] = 13;
  PopDispatchStateCallout(a1, 0LL);
  PopDiagTracePrepareSleepEnd();
  return PopCheckpointSystemSleep(55);
}
