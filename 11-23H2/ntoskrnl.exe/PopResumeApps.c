/*
 * XREFs of PopResumeApps
 * Callers:
 *     PopIssueActionRequest
 * Callees:
 *     KeQueryPerformanceCounter
 *     PopCheckpointSystemSleep
 *     PopDiagTraceEventNoPayload
 *     PopDispatchStateCallout
 */

unsigned __int64 __fastcall PopResumeApps(_DWORD *a1)
{
  PopHiberBootForceMonitorOff = 0;
  a1[4] = 5;
  qword_140C3D350 = KeQueryPerformanceCounter(0LL).QuadPart;
  PopDiagTraceEventNoPayload(&POP_ETW_EVENT_RESUMEAPPS);
  PopCheckpointSystemSleep(37);
  PopDispatchStateCallout(a1, 0LL);
  qword_140C3D358 = KeQueryPerformanceCounter(0LL).QuadPart;
  PopDiagTraceEventNoPayload(&POP_ETW_EVENT_RESUMEAPPS_END);
  return PopCheckpointSystemSleep(38);
}
