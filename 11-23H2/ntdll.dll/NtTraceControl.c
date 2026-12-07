/*
 * XREFs of NtTraceControl
 * Callers:
 *     EtwEventActivityIdControl
 *     EtwEventWriteEndScenario
 *     EtwEventWriteStartScenario
 *     EtwpDemuxUmTraceHandle
 *     EtwpGetMaxLogger
 *     EtwpNotificationThread
 *     EtwpReceiveReplyDataBlock
 *     EtwpRegisterPrivateSession
 *     EtwpRegisterProvider
 *     EtwpRegisterTpNotificationOnce
 *     EtwpSetProviderTraits
 *     EtwpTrackProviderBinary
 *     EtwpUseDescriptorType
 *     EtwRegisterSecurityProvider
 *     EtwReplyNotification
 *     EtwSendNotification
 * Callees:
 *     <none>
 */

NTSTATUS NtTraceControl(
        ETWTRACECONTROLCODE FunctionCode,
        PVOID InputBuffer,
        ULONG InputBufferLength,
        PVOID OutputBuffer,
        ULONG OutputBufferLength,
        PULONG ReturnLength)
{
  NTSTATUS result; // eax

  result = 467;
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
