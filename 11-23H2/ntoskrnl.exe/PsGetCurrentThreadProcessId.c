/*
 * XREFs of PsGetCurrentThreadProcessId
 * Callers:
 *     CmpCreateKeyBody
 *     EtwpEnableGuid
 *     EtwpNotifyDisallowedGuidChange
 *     EtwpNotifyGuid
 *     EtwpRegisterPrivateSession
 *     NtTraceControl
 *     ObpCreateHandle
 *     PiDqIrpQueryCreate
 *     PiSwIrpStartCreateWorker
 *     PiSwQueuedCreateInfoCreate
 *     PiUEventHandleRegistration
 *     PoShutdownBugCheck
 *     SeAuditHandleCreation
 * Callees:
 *     <none>
 */

unsigned __int64 PsGetCurrentThreadProcessId()
{
  return KeGetCurrentThread()[1].CycleTime;
}
