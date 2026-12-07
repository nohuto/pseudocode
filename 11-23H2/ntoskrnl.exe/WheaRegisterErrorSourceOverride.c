/*
 * XREFs of WheaRegisterErrorSourceOverride
 * Callers:
 *     <none>
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeLeaveCriticalRegionThread
 *     KiAbTryReclaimOrphanedEntries
 *     KiRemoveSystemWorkPriorityKick
 *     memset
 *     MmGetSessionIdEx
 *     WheaAddErrorSource
 */

NTSTATUS WheaRegisterErrorSourceOverride(
        WHEA_ERROR_SOURCE_OVERRIDE_SETTINGS *OverrideSettings,
        PWHEA_ERROR_SOURCE_CONFIGURATION OverrideConfig,
        WHEA_SIGNAL_HANDLER_OVERRIDE_CALLBACK OverrideCallback)
{
  __int64 Type; // r12
  volatile signed __int32 *v6; // rdi
  __int64 v7; // r14
  struct _KTHREAD *CurrentThread; // rax
  struct _KTHREAD *v9; // r15
  unsigned int AbEntrySummary; // eax
  unsigned int v11; // ecx
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *SchedulerAssist; // r8
  signed __int32 v14; // eax
  signed __int32 v15; // ett
  int SessionId; // eax
  int v17; // esi
  ULONG MaxRawDataLength; // eax
  signed __int32 v20[8]; // [rsp+0h] [rbp-100h] BYREF
  _WHEA_ERROR_SOURCE_DESCRIPTOR ErrorSource; // [rsp+20h] [rbp-E0h] BYREF
  unsigned int v22; // [rsp+430h] [rbp+330h]

  Type = OverrideSettings->Type;
  if ( (unsigned int)Type > 0x12 || (_DWORD)Type == 16 )
  {
    return STATUS_INVALID_PARAMETER_1;
  }
  if ( !OverrideConfig->Correct
    || !OverrideConfig->Initialize
    || !OverrideConfig->CreateRecord
    || !OverrideConfig->Recover
    || !OverrideConfig->Uninitialize )
  {
    return STATUS_INVALID_PARAMETER_2;
  }
  v6 = (volatile signed __int32 *)&WheapSourceConfigOverride[8 * Type];
  v7 = 0LL;
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v9 = KeGetCurrentThread();
  _disable();
  AbEntrySummary = v9->AbEntrySummary;
  if ( v9->AbEntrySummary || (AbEntrySummary = KiAbTryReclaimOrphanedEntries(0LL, (__int64)v9)) != 0 )
  {
    _BitScanForward(&v11, AbEntrySummary);
    v22 = v11;
    v9->AbEntrySummary = AbEntrySummary & ~(1 << v11);
    CurrentPrcb = KeGetCurrentPrcb();
    SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
    if ( SchedulerAssist )
    {
      _m_prefetchw(SchedulerAssist);
      v14 = *SchedulerAssist;
      do
      {
        v15 = v14;
        v14 = _InterlockedCompareExchange(SchedulerAssist, v14 & 0xFFDFFFFF, v14);
      }
      while ( v15 != v14 );
      if ( (v14 & 0x200000) != 0 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
    _enable();
    v7 = (__int64)(&v9[1].Process + 12 * v22);
    if ( (unsigned __int64)v6 - qword_140C65AA8 < 0x8000000000LL )
    {
      SessionId = MmGetSessionIdEx((__int64)v9->ApcState.Process);
    }
    else
    {
      SessionId = -1;
    }
    *(_DWORD *)(v7 + 8) = SessionId;
    *(_QWORD *)v7 = (unsigned __int64)v6 & 0x7FFFFFFFFFFFFFFCLL;
  }
  if ( _interlockedbittestandset64(v6, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(
      &WheapSourceConfigOverride[8 * Type],
      (__int64 *)v7,
      (__int64)&WheapSourceConfigOverride[8 * Type]);
  }
  if ( v7 )
  {
    *(_BYTE *)(v7 + 18) = 1;
  }
  if ( *((_BYTE *)v6 + 8) )
  {
    v17 = -1073740024;
  }
  else
  {
    *((_DWORD *)v6 + 3) = OverrideConfig->Flags;
    *((_QWORD *)v6 + 2) = OverrideConfig->Correct;
    *((_QWORD *)v6 + 3) = OverrideConfig->Initialize;
    *((_QWORD *)v6 + 4) = OverrideConfig->CreateRecord;
    *((_QWORD *)v6 + 5) = OverrideConfig->Recover;
    *((_QWORD *)v6 + 6) = OverrideConfig->Uninitialize;
    _InterlockedOr(v20, 0);
    *((_BYTE *)v6 + 8) = 1;
    memset(&ErrorSource, 0, sizeof(ErrorSource));
    ErrorSource.NumRecordsToPreallocate = OverrideSettings->NumRecordsToPreallocate;
    ErrorSource.MaxSectionsPerRecord = OverrideSettings->MaxSectionsPerRecord;
    MaxRawDataLength = OverrideSettings->MaxRawDataLength;
    ErrorSource.State = WheaErrSrcStateStopped;
    ErrorSource.Flags = 1;
    ErrorSource.MaxRawDataLength = MaxRawDataLength;
    ErrorSource.Length = 972;
    ErrorSource.Version = 10;
    ErrorSource.Type = Type;
    ErrorSource.ErrorSourceId = 0;
    v17 = WheaAddErrorSource(&ErrorSource, 0LL);
    if ( v17 < 0 )
    {
      *((_QWORD *)v6 + 2) = PdcCreateWatchdogAroundClientCall;
      *((_QWORD *)v6 + 3) = xHalPciEarlyRestore;
      *((_QWORD *)v6 + 4) = WheapDefaultErrSrcCreateRecord;
      *((_QWORD *)v6 + 5) = PdcCreateWatchdogAroundClientCall;
      *((_QWORD *)v6 + 6) = xHalTimerWatchdogStop;
      *((_QWORD *)v6 + 7) = 0LL;
    }
    else
    {
      WheapOverrideHandler[Type] = (__int64)OverrideCallback;
      v17 = 0;
    }
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v6, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&WheapSourceConfigOverride[8 * Type]);
  }
  KeAbPostRelease((ULONG_PTR)&WheapSourceConfigOverride[8 * Type]);
  KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  return v17;
}
