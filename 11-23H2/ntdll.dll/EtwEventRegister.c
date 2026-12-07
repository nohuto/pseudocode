/*
 * XREFs of EtwEventRegister
 * Callers:
 *     LdrpAppxEtwGenericIntegrityFailure
 *     LdrpAppxEtwIntegrityFailure
 *     LdrpInitializeProcess
 *     LdrpLogDeprecatedDllEtwEvent
 *     LdrpLogFatalUserCallbackException
 *     MicrosoftTelemetryAssertTriggeredWorker
 *     SbObtainTraceHandle
 *     SbSelectProcedure
 *     TraceLoggingRegisterEx_EtwEventRegister_EtwEventSetInformation
 * Callees:
 *     EtwNotificationRegister
 *     RtlSetLastWin32Error
 */

NTSTATUS EtwEventRegister(
        LPCGUID ProviderId,
        PENABLECALLBACK EnableCallback,
        PVOID CallbackContext,
        PREGHANDLE RegHandle)
{
  LONG v4; // ebx

  if ( !EnableCallback && CallbackContext )
  {
    return 87;
  }
  v4 = EtwNotificationRegister(ProviderId, 3u, (PETW_NOTIFICATION_CALLBACK)EnableCallback, CallbackContext, RegHandle);
  if ( v4 )
  {
    RtlSetLastWin32Error(v4);
  }
  return v4;
}
