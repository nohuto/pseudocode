/*
 * XREFs of EtwEventWrite
 * Callers:
 *     EtwEventWriteEndScenario
 *     EtwEventWriteStartScenario
 *     LdrpAppxEtwGenericIntegrityFailure
 *     LdrpAppxEtwIntegrityFailure
 *     LdrpLogDeprecatedDllEtwEvent
 *     LdrpLogFatalUserCallbackException
 *     RtlpHpStackDbLogStackDbEnd
 *     RtlpHpStackDbLogStackDbSnapshot
 *     RtlSetLastWin32Error
 *     SbpTraceContextUpdate
 *     SbSelectProcedure
 * Callees:
 *     EtwpEventWriteFull
 */

ULONG EtwEventWrite(
        REGHANDLE RegHandle,
        PCEVENT_DESCRIPTOR EventDescriptor,
        ULONG UserDataCount,
        PEVENT_DATA_DESCRIPTOR UserData)
{
  return EtwpEventWriteFull(
           RegHandle,
           (__int128 *)EventDescriptor,
           0LL,
           0,
           0,
           0LL,
           0LL,
           UserDataCount,
           (__int64)UserData);
}
