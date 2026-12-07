/*
 * XREFs of EtwNotificationUnregister
 * Callers:
 *     EtwEventUnregister
 *     EtwUnregisterTraceGuids
 *     LdrpAppxEtwGenericIntegrityFailure
 *     LdrpAppxEtwIntegrityFailure
 *     LdrpLogDeprecatedDllEtwEvent
 *     LdrpLogFatalUserCallbackException
 *     LdrShutdownProcess
 *     MicrosoftTelemetryAssertTriggeredWorker
 *     SbCleanupTrace
 *     SbObtainTraceHandle
 *     SbSelectProcedure
 * Callees:
 *     EtwpDereferenceUmGuidEntry
 *     EtwpFreeRegistration
 *     EtwpRemoveRegistrationFromTable
 *     NtClose
 *     ProviderHandleLookup
 *     ProviderHandleRemove
 *     RtlAcquireSRWLockExclusive
 *     RtlReleaseSRWLockExclusive
 *     RtlSetLastWin32Error
 */

ULONG EtwNotificationUnregister(REGHANDLE RegHandle, PVOID *Context)
{
  __int64 v4; // rax
  __int64 v5; // rbx
  __int64 v6; // rcx
  unsigned int v7; // edx
  __int64 v8; // rcx
  _RTL_BALANCED_NODE *v9; // rcx

  v4 = ProviderHandleLookup(RegHandle, RegHandle);
  v5 = v4;
  if ( !v4 || WORD2(RegHandle) != *(_WORD *)(v4 + 84) )
  {
    v5 = 0LL;
  }
  if ( !v5 || !WORD2(RegHandle) || v5 == PrivateLoggerNotificationEntry )
  {
    goto LABEL_16;
  }
  RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(v5 + 72));
  if ( v5 != ProviderHandleLookup(v6, RegHandle)
    || WORD2(RegHandle) != _InterlockedCompareExchange16((volatile signed __int16 *)(v5 + 84), 0, SWORD2(RegHandle)) )
  {
    RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(v5 + 72));
LABEL_16:
    RtlSetLastWin32Error(6);
    return 6;
  }
  ProviderHandleRemove(v8, v7);
  EtwpRemoveRegistrationFromTable((PRTL_BALANCED_NODE)v5);
  RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(v5 + 72));
  if ( (*(_WORD *)(v5 + 86) & 0x3FFF) != 0xA )
  {
    NtClose(*(HANDLE *)(v5 + 88));
  }
  v9 = *(_RTL_BALANCED_NODE **)(v5 + 240);
  if ( v9 )
  {
    EtwpDereferenceUmGuidEntry(v9);
    *(_QWORD *)(v5 + 240) = 0LL;
  }
  if ( Context )
  {
    *Context = *(PVOID *)(v5 + 56);
  }
  EtwpFreeRegistration((_QWORD *)v5);
  return 0;
}
