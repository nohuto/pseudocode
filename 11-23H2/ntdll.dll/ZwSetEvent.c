/*
 * XREFs of ZwSetEvent
 * Callers:
 *     EtwpLogger
 *     EtwpSwitchBuffer
 *     EtwpSynchronizeWithLogger
 *     LdrpDropLastInProgressCount
 *     LdrpInitializationComplete
 *     LdrpProcessWork
 *     RtlCompactHeap
 *     RtlCreateProcessReflection
 *     RtlCreateTagHeap
 *     RtlDebugCompactHeap
 *     RtlDebugCreateTagHeap
 *     RtlDebugFreeHeap
 *     RtlDebugGetUserInfoHeap
 *     RtlDebugQueryTagHeap
 *     RtlDebugSetUserFlagsHeap
 *     RtlDebugSetUserValueHeap
 *     RtlDebugZeroHeap
 *     RtlGetUserInfoHeap
 *     RtlLeaveCriticalSection
 *     RtlpEnumProcessHeaps
 *     RtlpFlushHeap
 *     RtlpFreeHeap
 *     RtlpHeapTrkSyncWithDiagnoser
 *     RtlpProcessReflectionStartup
 *     RtlpRtlpCtSelfSubscribeCallback
 *     RtlpSetRequestedFrontEndHeap
 *     RtlpTpTimerQueueRundown
 *     RtlpTpTimerRundown
 *     RtlpTpWaitRundown
 *     RtlpUnlockHeapManagerForCloning
 *     RtlpUnWaitCriticalSection
 *     RtlpUnWaitCriticalSectionEx
 *     RtlpWnfMetaCallbackProc
 *     RtlQueryProcessHeapInformation
 *     RtlQueryTagHeap
 *     RtlSetHeapDebuggingInformation
 *     RtlSetHeapInformation
 *     RtlSetUserFlagsHeap
 *     RtlSetUserValueHeap
 *     RtlUnlockHeap
 *     RtlValidateHeap
 *     RtlZeroHeap
 *     TppCallbackEpilog
 * Callees:
 *     <none>
 */

NTSTATUS ZwSetEvent(HANDLE EventHandle, PLONG PreviousState)
{
  NTSTATUS result; // eax

  result = 14;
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
