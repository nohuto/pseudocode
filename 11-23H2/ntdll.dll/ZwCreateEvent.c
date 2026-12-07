/*
 * XREFs of ZwCreateEvent
 * Callers:
 *     _LdrpInitialize
 *     EtwpInitLoggerContext
 *     EtwpRegisterTpNotificationOnce
 *     LdrpCheckComponentOnDemandEtwEvent
 *     LdrpCreateLoaderEvents
 *     LdrpInitializeInternal
 *     RtlCreateProcessReflection
 *     RtlpCreateDeferredCriticalSectionEvent
 *     RtlpCtContextInit
 *     RtlpProcessReflectionStartup
 *     RtlpWnfRegisterTpNotification
 *     RtlWaitForWnfMetaNotification
 *     WerpCreateCompletionEvent
 * Callees:
 *     <none>
 */

NTSTATUS ZwCreateEvent(
        PHANDLE EventHandle,
        ACCESS_MASK DesiredAccess,
        POBJECT_ATTRIBUTES ObjectAttributes,
        EVENT_TYPE EventType,
        BOOLEAN InitialState)
{
  NTSTATUS result; // eax

  result = 72;
  if ( (SharedUserData.SystemCall & 1) != 0 )
  {
    __asm { int     2Eh; DOS 2+ internal - EXECUTE COMMAND }
  }
  else
  {
    __asm { syscall; Low latency system call }
  }
  return result;
}
