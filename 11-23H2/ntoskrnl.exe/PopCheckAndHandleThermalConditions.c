/*
 * XREFs of PopCheckAndHandleThermalConditions
 * Callers:
 *     PopThermalWorker
 * Callees:
 *     IoGetDeviceAttachmentBaseRefWithTag
 *     ObfDereferenceObjectWithTag
 *     PopAcquirePolicyLock
 *     PopAcquireRwLockExclusive
 *     PopDiagTraceThermalStateChange
 *     PopDiagTraceZoneCriticalTripPointExceeded
 *     PopDiagTraceZoneS4TripPointExceeded
 *     PopIsHibernateSupported
 *     PopQueueWorkItem
 *     PopReleasePolicyLock
 *     PopReleaseRwLock
 *     PopSqmThermalCriticalShutdown
 *     PopSqmThermalHibernate
 *     PopThermalStandbyEndTracking
 *     PopThermalStandbyNotify
 *     PopThermalWriteShutdownToRegistry
 *     PopTraceCr3Mitigated
 *     PopTraceCr3Tripped
 *     PopTraceZoneCr3Mitigated
 *     PopTraceZoneCr3Tripped
 *     PopUpdateOverThrottledCount
 */

void __fastcall PopCheckAndHandleThermalConditions(__int64 a1)
{
  __int64 v1; // rbp
  char v3; // si
  bool v4; // bl
  unsigned __int8 v5; // dl
  bool IsHibernateSupported; // bl
  void *DeviceAttachmentBaseRefWithTag; // rax
  void *v8; // rbp
  __int64 v9; // r8
  void *v10; // rdx
  char v11; // al
  __int64 v12; // rdx
  __int64 v13; // r8
  char v14; // di

  v1 = *(_QWORD *)(a1 + 48);
  v3 = 0;
  if ( *(_BYTE *)(a1 + 210) && !*(_BYTE *)(a1 + 71) )
  {
    v3 = 1;
    PopSqmThermalCriticalShutdown(a1);
    PopDiagTraceZoneCriticalTripPointExceeded(a1 + 112, v1);
    *(_BYTE *)(a1 + 71) = 1;
  }
  if ( *(_BYTE *)(a1 + 209) )
  {
    PopDiagTraceZoneS4TripPointExceeded(a1 + 112, v1);
    PopSqmThermalHibernate(a1);
    PopAcquirePolicyLock();
    IsHibernateSupported = PopIsHibernateSupported(&PopCapabilities);
    if ( !IsHibernateSupported )
    {
      v3 = 1;
    }
    PopReleasePolicyLock();
    v4 = IsHibernateSupported;
    if ( !v3 )
    {
      goto LABEL_20;
    }
  }
  else
  {
    v4 = 0;
    if ( !v3 )
    {
      goto LABEL_4;
    }
  }
  DeviceAttachmentBaseRefWithTag = IoGetDeviceAttachmentBaseRefWithTag(v1, 0x6D546F50u);
  v8 = DeviceAttachmentBaseRefWithTag;
  if ( DeviceAttachmentBaseRefWithTag )
  {
    v9 = *(_QWORD *)(*((_QWORD *)DeviceAttachmentBaseRefWithTag + 39) + 40LL);
  }
  else
  {
    v9 = 0LL;
  }
  v10 = (void *)(a1 + 128);
  if ( *(_BYTE *)(a1 + 228) )
  {
    v10 = 0LL;
  }
  PopThermalWriteShutdownToRegistry((v9 + 128) & -(__int64)(v9 != 0), v10, -v9);
  if ( v8 )
  {
    ObfDereferenceObjectWithTag(v8, 'mToP');
  }
LABEL_20:
  PopAcquireRwLockExclusive((unsigned __int64 *)&PopThermalStateTransitionContext);
  if ( v4 )
  {
    byte_140C3C7F1 = 1;
  }
  if ( v3 )
  {
    byte_140C3C7F3 = 1;
  }
  PopReleaseRwLock(&PopThermalStateTransitionContext);
  PopQueueWorkItem((__int64)&PopThermalStateTransitionWorkItem, DelayedWorkQueue);
LABEL_4:
  v5 = *(_BYTE *)(a1 + 224) != 0;
  if ( *(_BYTE *)(a1 + 73) != v5 )
  {
    *(_BYTE *)(a1 + 73) = v5;
    PopUpdateOverThrottledCount(a1, v5);
  }
  if ( *(_BYTE *)(a1 + 72) != *(_BYTE *)(a1 + 211) )
  {
    PopDiagTraceThermalStateChange(
      *(_QWORD *)(a1 + 48),
      *(unsigned __int8 *)(a1 + 211),
      (const EVENT_DESCRIPTOR *)POP_ETW_EVENT_THERMAL_ZONE_THERMAL_STANDBY_UPDATE);
    PopAcquireRwLockExclusive((unsigned __int64 *)&PopSystemThermalInfo);
    v11 = *(_BYTE *)(a1 + 211);
    *(_BYTE *)(a1 + 72) = v11;
    if ( v11 )
    {
      if ( ++dword_140C3C814 == 1 )
      {
        byte_140C3C81C = 1;
        ++dword_140C3C818;
        PopTraceCr3Tripped();
      }
      PopTraceZoneCr3Tripped(dword_140C3C818, a1);
    }
    else
    {
      PopTraceZoneCr3Mitigated(dword_140C3C818, a1);
      --dword_140C3C814;
    }
    if ( dword_140C3C814 )
    {
      v14 = 1;
    }
    else
    {
      v14 = 0;
      PopThermalStandbyEndTracking(0LL, v12, v13);
      PopTraceCr3Mitigated();
      if ( HIBYTE(word_140C3C810) )
      {
        PopThermalStandbyNotify(0);
        HIBYTE(word_140C3C810) = 0;
LABEL_37:
        PopReleaseRwLock(&PopSystemThermalInfo);
        return;
      }
    }
    if ( !v4 && v14 && (_BYTE)word_140C3C810 && !HIBYTE(word_140C3C810) )
    {
      PopThermalStandbyNotify(1);
      word_140C3C810 = 256;
    }
    goto LABEL_37;
  }
}
