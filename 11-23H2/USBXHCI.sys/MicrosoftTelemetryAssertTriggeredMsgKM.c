/*
 * XREFs of MicrosoftTelemetryAssertTriggeredMsgKM
 * Callers:
 *     Command_Initialize
 *     Controller_WdfEvtWatchdogTimerFunc
 *     Isoch_ProcessTransferEventWithED1
 *     RootHub_WaitForResumeCompletion
 *     UsbDevice_UcxEvtEnable
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredWorker
 */

void __fastcall MicrosoftTelemetryAssertTriggeredMsgKM(__int64 a1)
{
  unsigned __int64 retaddr; // [rsp+38h] [rbp+0h]

  MicrosoftTelemetryAssertTriggeredWorker(retaddr, 0, 0LL, 0xFFFFFFFF, -1, a1);
}
