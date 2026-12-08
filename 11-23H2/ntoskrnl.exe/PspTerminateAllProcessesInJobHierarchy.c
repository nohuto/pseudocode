/*
 * XREFs of PspTerminateAllProcessesInJobHierarchy
 * Callers:
 *     NtTerminateJobObject
 *     PspEnforceLimitsJobPostCallback
 *     PspJobClose
 *     PsTerminateServerSilo
 * Callees:
 *     EtwTraceJob
 *     PspEnumJobsAndProcessesInJobHierarchy
 *     PspEvaluateAndNotifyEmptyJob
 */

char __fastcall PspTerminateAllProcessesInJobHierarchy(PRKEVENT Event, unsigned int a2, char a3)
{
  char v3; // bl
  unsigned __int8 v6; // al
  __int64 v8; // [rsp+40h] [rbp+8h] BYREF

  v3 = 0;
  v8 = 0LL;
  _InterlockedOr(&Event[64].Header.Lock, 0x80u);
  LODWORD(v8) = a2;
  BYTE4(v8) = a3 != 0;
  PspEnumJobsAndProcessesInJobHierarchy(
    Event,
    0LL,
    (unsigned int (__fastcall *)(__int64, __int64))PspTerminateProcessesJobCallback,
    0LL,
    (__int64)&v8,
    2);
  v6 = BYTE4(v8);
  if ( (v8 & 0x200000000LL) != 0 )
  {
    v3 = 1;
  }
  else
  {
    PspEvaluateAndNotifyEmptyJob(Event, 0, 0);
    v6 = BYTE4(v8);
  }
  if ( (PerfGlobalGroupMask[0] & 0x80000) != 0 )
  {
    EtwTraceJob((__int64)Event, v6, a2, 0x721u);
  }
  return v3;
}
