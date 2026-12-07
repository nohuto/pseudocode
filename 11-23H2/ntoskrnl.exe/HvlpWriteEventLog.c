/*
 * XREFs of HvlpWriteEventLog
 * Callers:
 *     HvlpCheckTscSync
 *     HvlPhase2Initialize
 *     HvlpLogGuestStateScrubbingStatus
 *     HvlpLogHypervisorLaunchError
 *     HvlpLogHypervisorSchedulerType
 *     HvlpLogIommuInitStatus
 *     HvlpLogProcessorStartupFailure
 * Callees:
 *     EtwWriteEx
 */

NTSTATUS __fastcall HvlpWriteEventLog(
        PCEVENT_DESCRIPTOR EventDescriptor,
        ULONG UserDataCount,
        PEVENT_DATA_DESCRIPTOR UserData)
{
  NTSTATUS result; // eax

  result = (int)EventDescriptor;
  if ( HvlGlobalSystemEventsHandle )
  {
    return EtwWriteEx(HvlGlobalSystemEventsHandle, EventDescriptor, 0LL, 0, 0LL, 0LL, UserDataCount, UserData);
  }
  return result;
}
