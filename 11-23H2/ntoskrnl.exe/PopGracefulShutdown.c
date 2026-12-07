/*
 * XREFs of PopGracefulShutdown
 * Callers:
 *     PopTransitionSystemPowerStateEx
 * Callees:
 *     _guard_dispatch_icall
 *     CcWaitForCurrentLazyWriterActivity
 *     CmShutdownSystem
 *     EtwShutdown
 *     EtwWriteEndScenario
 *     ExAcquireFastMutex
 *     ExFreePoolWithTag
 *     ExReleaseFastMutex
 *     ExShutdownSystem
 *     IoAddTriageDumpDataBlock
 *     IoShutdownSystem
 *     KeAttachProcess
 *     KeBugCheckEx
 *     KeSetEvent
 *     KeWaitForSingleObject
 *     MmShutdownSystem
 *     MmZeroPageFileAtShutdown
 *     ObfDereferenceObjectWithTag
 *     ObShutdownSystem
 *     PnpWaitForEmptyDeviceActionQueue
 *     PopAdaptivePersistSystemInitatedRebootState
 *     PopBuildDeviceNotifyList
 *     PopCurrentPowerState
 *     PopDiagTraceEventNoPayload
 *     PopSetCleanShutdownMarker
 *     PopSetDevicesSystemState
 *     PopShutdownSystem
 *     PopTransitionCheckpoint
 *     PsShutdownSystem
 *     PsWaitForAllProcesses
 *     SshSessionManagerFlushBuffers
 *     SshSessionManagerTraceSystemStop
 *     VfShutdownScheduleWatchdog
 */

void __noreturn PopGracefulShutdown()
{
  __int64 v0; // rax
  __int64 v1; // rcx
  PVOID *v2; // rbx
  __int64 v3; // rdx
  __int64 v4; // rdx
  __int64 v5; // rdx
  _KPROCESS *v6; // rcx
  __int128 v7; // [rsp+30h] [rbp-28h] BYREF

  PopTransitionCheckpoint(10, 1);
  v7 = 0LL;
  PopDiagTraceEventNoPayload(&POP_ETW_EVENT_GRACEFULSHUTDOWN_START);
  PopCurrentPowerState(&v7);
  SshSessionManagerTraceSystemStop(SHIDWORD(v7), SDWORD2(v7));
  PopAdaptivePersistSystemInitatedRebootState();
  *(_QWORD *)(*(_QWORD *)&qword_140C3D138 + 16LL) = KeGetCurrentThread();
  PopDiagTraceEventNoPayload(&POP_ETW_EVENT_ZEROPAGEFILE_START);
  MmZeroPageFileAtShutdown();
  PopDiagTraceEventNoPayload(&POP_ETW_EVENT_ZEROPAGEFILE_STOP);
  if ( !*(_QWORD *)&qword_140C3D130 )
  {
    off_140C02178[0]();
  }
  VfShutdownScheduleWatchdog();
  if ( PopShutdownCleanly )
  {
    PsShutdownSystem();
    KeSetEvent(&PopShutdownEvent, 0, 0);
    ExAcquireFastMutex(&PopShutdownListMutex);
    PopShutdownListAvailable = 0;
    ExReleaseFastMutex(&PopShutdownListMutex);
    while ( 1 )
    {
      v1 = PopShutdownQueue;
      if ( (__int64 *)PopShutdownQueue == &PopShutdownQueue )
      {
        break;
      }
      if ( *(__int64 **)(PopShutdownQueue + 8) != &PopShutdownQueue
        || (v0 = *(_QWORD *)PopShutdownQueue, *(_QWORD *)(*(_QWORD *)PopShutdownQueue + 8LL) != PopShutdownQueue) )
      {
        __fastfail(3u);
      }
      PopShutdownQueue = *(_QWORD *)PopShutdownQueue;
      *(_QWORD *)(v0 + 8) = &PopShutdownQueue;
      (*(void (__fastcall **)(_QWORD))(v1 + 16))(*(_QWORD *)(v1 + 24));
    }
    while ( 1 )
    {
      v2 = (PVOID *)PopShutdownThreadList;
      if ( !PopShutdownThreadList )
      {
        break;
      }
      PopShutdownThreadList = *(PVOID *)PopShutdownThreadList;
      KeWaitForSingleObject(v2[1], Executive, 0, 0, 0LL);
      ObfDereferenceObjectWithTag(v2[1], 'dSoP');
      ExFreePoolWithTag(v2, 0);
    }
  }
  TmShutdownSystem();
  CmShutdownSystem(0, v3);
  ExShutdownSystem(0LL);
  PopDiagTraceEventNoPayload(&POP_ETW_EVENT_IOSHUTDOWNSYSTEM_START);
  IoShutdownSystem(0);
  PopDiagTraceEventNoPayload(&POP_ETW_EVENT_IOSHUTDOWNSYSTEM_STOP);
  if ( PopShutdownCleanly )
  {
    PopDiagTraceEventNoPayload(&POP_ETW_EVENT_WAITFORPROCESSES_START);
    PsWaitForAllProcesses();
    PopDiagTraceEventNoPayload(&POP_ETW_EVENT_WAITFORPROCESSES_STOP);
  }
  if ( (PopShutdownCleanly & 0x10) != 0 )
  {
    ObShutdownSystem(0);
  }
  PopDiagTraceEventNoPayload(&POP_ETW_EVENT_CMSHUTDOWNSYSTEM_START);
  CmShutdownSystem(1u, v4);
  CmShutdownSystem(2u, v5);
  PopDiagTraceEventNoPayload(&POP_ETW_EVENT_CMSHUTDOWNSYSTEM_STOP);
  if ( PopDiagHandleRegistered )
  {
    EtwWriteEndScenario(
      (ULONG_PTR *)PopDiagHandle,
      (EVENT_DESCRIPTOR *)&POP_ETW_EVENT_GRACEFULSHUTDOWN_STOP,
      (GUID *)&PopShutdownDiagnosticsScenarioGuid,
      0,
      0LL);
  }
  SshSessionManagerFlushBuffers();
  EtwShutdown(0);
  ExShutdownSystem(1LL);
  MmShutdownSystem(0);
  PopSetCleanShutdownMarker();
  PopTransitionCheckpoint(10, 2);
  PnpWaitForEmptyDeviceActionQueue();
  PopDiagTraceEventNoPayload(&POP_ETW_EVENT_IOSHUTDOWN_FILE_SYSTEMS_START);
  IoShutdownSystem(1);
  PopDiagTraceEventNoPayload(&POP_ETW_EVENT_IOSHUTDOWN_FILE_SYSTEMS_STOP);
  CcWaitForCurrentLazyWriterActivity();
  if ( *(_QWORD *)&qword_140C3D130 )
  {
    v6 = *(_KPROCESS **)(*(_QWORD *)&qword_140C3D130 + 8LL);
    if ( v6 )
    {
      KeAttachProcess(v6);
    }
    IoAddTriageDumpDataBlock(*(__int64 *)&qword_140C3D130, (PVOID)0x48);
    KeBugCheckEx(
      *(_DWORD *)(*(_QWORD *)&qword_140C3D130 + 32LL),
      *(_QWORD *)(*(_QWORD *)&qword_140C3D130 + 40LL),
      *(_QWORD *)(*(_QWORD *)&qword_140C3D130 + 48LL),
      *(_QWORD *)(*(_QWORD *)&qword_140C3D130 + 56LL),
      *(_QWORD *)(*(_QWORD *)&qword_140C3D130 + 64LL));
  }
  PopBootStatCheckpointAvailable = 0;
  *(_DWORD *)(*(_QWORD *)&qword_140C3D138 + 448LL) = 0;
  PopBuildDeviceNotifyList((char *)(*(_QWORD *)&qword_140C3D138 + 48LL), 0);
  PopSetDevicesSystemState();
  ExShutdownSystem(2LL);
  if ( (PopShutdownCleanly & 0x10) != 0 )
  {
    ObShutdownSystem(2);
  }
  MmShutdownSystem(2);
  PopShutdownSystem(qword_140C3D104);
}
