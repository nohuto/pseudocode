/*
 * XREFs of HvlpLogHypervisorSchedulerType
 * Callers:
 *     HvlPhase2Initialize
 * Callees:
 *     __security_check_cookie
 *     HvlpWriteEventLog
 */

NTSTATUS HvlpLogHypervisorSchedulerType()
{
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+20h] [rbp-28h] BYREF

  UserData.Reserved = 0;
  UserData.Ptr = (ULONGLONG)&HvlpSchedulerType;
  UserData.Size = 4;
  return HvlpWriteEventLog(&HV_EVENTLOG_SCHEDULER_TYPE, 1u, &UserData);
}
