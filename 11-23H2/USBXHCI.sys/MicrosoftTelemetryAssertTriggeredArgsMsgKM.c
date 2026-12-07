/*
 * XREFs of MicrosoftTelemetryAssertTriggeredArgsMsgKM
 * Callers:
 *     Interrupter_PrepareInterrupter
 *     Isoch_ProcessTransferEventWithED1
 *     Register_IsVendorMmioOffsetAccessible
 *     Register_ParseCapabilityRegister
 *     Register_PrepareHardware
 *     RootHub_DetectAndAcknowledgePortResume
 *     RootHub_HandlePortStatusChangeEvent
 *     XilCoreCommonBuffer_AcquireBuffer
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredWorker
 */

void __fastcall MicrosoftTelemetryAssertTriggeredArgsMsgKM(_BYTE *a1, unsigned int a2, int a3, __int64 a4)
{
  unsigned __int64 retaddr; // [rsp+38h] [rbp+0h]

  MicrosoftTelemetryAssertTriggeredWorker(retaddr, 1, a1, a2, a3, a4);
}
