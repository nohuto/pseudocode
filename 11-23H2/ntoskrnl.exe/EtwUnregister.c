/*
 * XREFs of EtwUnregister
 * Callers:
 *     BapdpRecordIumStatus
 *     BapdRecordFirmwareBootStats
 *     BapdWriteEtwEvents
 *     CarLoggingExit
 *     DbgkCaptureLiveDump
 *     DbgkpStartSystemErrorHandler
 *     DifEtwUnregisterWrapper
 *     EtwpCoverageSamplerStop
 *     HvlPhase2Initialize
 *     McGenEventUnregister_EtwUnregister
 *     ObpShutdownTraceLoggingProvider
 *     PerfDiagInitialize
 *     PopBootLoaderTraceProcess
 *     PsDispatchIumService
 *     PsShutdownSystem
 *     SSHSupportEtwUnregister
 *     TraceLoggingUnregister_EtwUnregister
 *     VrpRegistryUnload
 *     VslpIumInitializeTelemetry
 *     WmipGECleanup
 *     WmipLegacyEtwWorker
 *     WmipProcessLegacyEtwRegister
 * Callees:
 *     EtwEventEnabled
 *     EtwpEventWriteTemplateSessAndProv
 *     EtwpReleaseProviderTraitsReference
 *     EtwpUnreferenceGuidEntry
 *     ExAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExReleasePushLockEx
 *     KeBugCheckEx
 *     KeLeaveCriticalRegion
 */

NTSTATUS __stdcall EtwUnregister(REGHANDLE RegHandle)
{
  struct _KTHREAD *CurrentThread; // rax
  struct _KTHREAD *v3; // rax
  __int64 v4; // rcx
  _QWORD *v5; // rax
  __int64 v6; // rdx
  _QWORD *v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v10; // r8
  _QWORD *v11; // rcx

  if ( !RegHandle )
  {
    return STATUS_INVALID_HANDLE;
  }
  if ( (*(_BYTE *)(RegHandle + 98) & 1) == 0 )
  {
    KeBugCheckEx(0x11Du, 4uLL, RegHandle, 1uLL, 0LL);
  }
  if ( *(_QWORD *)(RegHandle + 40) )
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    ExAcquirePushLockExclusiveEx((PULONG_PTR)(*(_QWORD *)(RegHandle + 40) + 408LL), 0);
    *(_QWORD *)(*(_QWORD *)(RegHandle + 40) + 416LL) = KeGetCurrentThread();
  }
  v3 = KeGetCurrentThread();
  --v3->KernelApcDisable;
  ExAcquirePushLockExclusiveEx((PULONG_PTR)(*(_QWORD *)(RegHandle + 32) + 408LL), 0);
  *(_QWORD *)(*(_QWORD *)(RegHandle + 32) + 416LL) = KeGetCurrentThread();
  v4 = *(_QWORD *)RegHandle;
  if ( *(_QWORD *)(*(_QWORD *)RegHandle + 8LL) != RegHandle
    || (v5 = *(_QWORD **)(RegHandle + 8), *v5 != RegHandle)
    || (*v5 = v4, *(_QWORD *)(v4 + 8) = v5, v6 = *(_QWORD *)(RegHandle + 16), *(_QWORD *)(v6 + 8) != RegHandle + 16)
    || (v7 = *(_QWORD **)(RegHandle + 24), *v7 != RegHandle + 16) )
  {
    __fastfail(3u);
  }
  *v7 = v6;
  *(_QWORD *)(v6 + 8) = v7;
  *(_QWORD *)(*(_QWORD *)(RegHandle + 32) + 416LL) = 0LL;
  ExReleasePushLockEx((_QWORD *)(*(_QWORD *)(RegHandle + 32) + 408LL), 0LL);
  KeLeaveCriticalRegion();
  v8 = *(_QWORD *)(RegHandle + 40);
  if ( v8 )
  {
    *(_QWORD *)(v8 + 416) = 0LL;
    ExReleasePushLockEx((_QWORD *)(*(_QWORD *)(RegHandle + 40) + 408LL), 0LL);
    KeLeaveCriticalRegion();
  }
  if ( EtwEventEnabled(EtwpEventTracingProvRegHandle, &ETW_EVENT_PROVIDER_UNREGISTERS) )
  {
    EtwpEventWriteTemplateSessAndProv(
      v9,
      &ETW_EVENT_PROVIDER_UNREGISTERS,
      v10,
      1,
      0LL,
      *(_QWORD *)(RegHandle + 32) + 40LL);
  }
  EtwpUnreferenceGuidEntry(*(_QWORD **)(RegHandle + 32));
  v11 = *(_QWORD **)(RegHandle + 40);
  if ( v11 )
  {
    EtwpUnreferenceGuidEntry(v11);
  }
  EtwpReleaseProviderTraitsReference(RegHandle);
  ExFreePoolWithTag((PVOID)RegHandle, 0);
  return 0;
}
