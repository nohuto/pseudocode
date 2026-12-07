/*
 * XREFs of CmCompleteRegistryInitialization
 * Callers:
 *     NtInitializeRegistry
 * Callees:
 *     CmpCmdInit
 *     CmpCreateRegistryThread
 *     CmpInitializeSystemHivesLoad
 *     CmpLockRegistryExclusive
 *     CmpUnlockRegistry
 *     EtwInitialize
 *     ExEnableNlsSectionCache
 *     ExNotifyPlatformBinaryExecuted
 *     ExpRefreshSystemTime
 *     Feature_BamQosGrouping__private_ReportDeviceUsage
 *     Feature_SchedulerFavoredCoreRotation__private_ReportDeviceUsage
 *     Feature_SchedulerQosPreemption__private_ReportDeviceUsage
 *     IopCopyBootLogRegistryToFile
 *     KeBugCheckEx
 *     KeInitializeEvent
 *     KeWaitForSingleObject
 *     PnpBootPhaseComplete
 *     PoClearTransitionMarker
 *     PoEnableCriticalShutdown
 *     PoInitHiberServices
 *     PsBootPhaseComplete
 *     RtlLockBootStatusData
 *     ZwClose
 */

__int64 __fastcall CmCompleteRegistryInitialization(__int16 a1)
{
  unsigned int v1; // ebx
  char v3; // di
  char v4; // di
  __int64 v5; // rdx
  int RegistryThread; // eax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  _KEVENT Event; // [rsp+30h] [rbp-28h] BYREF
  HANDLE Handle; // [rsp+68h] [rbp+10h] BYREF

  v1 = 0;
  Handle = 0LL;
  memset(&Event, 0, sizeof(Event));
  v3 = a1 == 1;
  if ( _InterlockedExchange(&CmFirstTime, 0) )
  {
    EtwInitialize(3u, 0LL);
    CmCompleteInitMachineConfig((__int64)&IopAutoReboot);
    if ( !CmNtSkipRegistryInit )
    {
      CmpInitializeSystemHivesLoad();
    }
    CmpLockRegistryExclusive();
    CmpCmdInit(v3);
    CmpUnlockRegistry();
    if ( a1 != 1 && !CmNtSkipRegistryInit )
    {
      CmpLoadingSystemHivesActive = 1;
      if ( CmpInitRmLogOnLoad || (v4 = 0, CmpForceSynchronousMachineHiveLoad) )
      {
        v4 = 1;
      }
      KeInitializeEvent(&Event, NotificationEvent, 0);
      RegistryThread = CmpCreateRegistryThread(
                         (__int64)&Handle,
                         v5,
                         (__int64)CmpFinishSystemHivesLoad,
                         (unsigned __int64)&Event & -(__int64)(v4 != 0));
      if ( RegistryThread < 0 )
      {
        KeBugCheckEx(0x74u, 2uLL, 3uLL, 3uLL, RegistryThread);
      }
      if ( v4 )
      {
        KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
      }
      ZwClose(Handle);
      Handle = 0LL;
    }
    if ( !CmFastBoot )
    {
      ExpRefreshSystemTime();
      PsBootPhaseComplete(v8, v7, v9);
    }
    Feature_BamQosGrouping__private_ReportDeviceUsage();
    KiVelocityFlags |= 0x800u;
    Feature_SchedulerFavoredCoreRotation__private_ReportDeviceUsage();
    KiVelocityFlags |= 0x1000u;
    Feature_SchedulerQosPreemption__private_ReportDeviceUsage();
    KiVelocityFlags |= 0x4000u;
    RtlLockBootStatusData(0LL);
    PnpBootPhaseComplete();
    PoInitHiberServices();
    PoClearTransitionMarker();
    PoEnableCriticalShutdown();
    ExEnableNlsSectionCache();
    ExNotifyPlatformBinaryExecuted();
    byte_140D1C250 = 1;
    if ( a1 != 1 )
    {
      IopCopyBootLogRegistryToFile();
    }
  }
  else
  {
    return (unsigned int)-1073741790;
  }
  return v1;
}
