/*
 * XREFs of PiUEventNotifyUserMode
 * Callers:
 *     PnpDeviceEventWorker
 *     PnpNotifyUserModeDeviceRemoval
 *     PnpProcessCustomDeviceEvent
 *     PnpProcessTargetDeviceEvent
 * Callees:
 *     ExAcquireFastMutex
 *     ExAllocatePool2
 *     ExQueueWorkItem
 *     ExReleaseFastMutex
 *     KeInitializeEvent
 *     KeInitializeGuardedMutex
 *     KeWaitForMultipleObjects
 *     McTemplateK0z_EtwWriteTransfer
 *     memmove
 *     PiUEventCacheObjectProperties
 *     PiUEventDereferenceEventEntry
 *     PiUEventDeviceNeedsInstall
 *     PiUEventFreeEventEntry
 *     PiUEventIsDeviceEventVetoable
 *     PiUEventReferenceEventEntry
 *     PiUEventShouldQueueEvent
 *     PnpWatchdogTimerPause
 *     PnpWatchdogTimerStart
 *     PpDevCfgRequestDeviceInstall
 *     ZwUpdateWnfStateData
 */

__int64 __fastcall PiUEventNotifyUserMode(__int64 a1)
{
  unsigned int v2; // ebx
  char v3; // r12
  char v4; // r13
  bool IsDeviceEventVetoable; // r15
  _QWORD *Pool2; // rdi
  _FAST_MUTEX *v7; // rax
  _DWORD *v8; // rax
  __int64 v9; // rax
  PVOID *v10; // r14
  _QWORD *v11; // rax
  PVOID *v12; // r13
  _WORK_QUEUE_ITEM *v13; // rax
  const wchar_t *v15; // rdi
  __int64 v16; // rcx
  _KEVENT *v17; // rax
  NTSTATUS v18; // ebx
  int v19; // eax
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // rax
  _QWORD *v23; // rdx
  PVOID *v24; // rax
  unsigned int Buffer; // [rsp+40h] [rbp-20h] BYREF
  LARGE_INTEGER Timeout; // [rsp+48h] [rbp-18h] BYREF
  PVOID Object[2]; // [rsp+50h] [rbp-10h] BYREF
  char v28; // [rsp+A8h] [rbp+48h] BYREF
  char v29; // [rsp+B0h] [rbp+50h]
  char v30; // [rsp+B8h] [rbp+58h]

  v2 = 0;
  v3 = 0;
  v30 = 0;
  v4 = 0;
  Timeout.QuadPart = 0LL;
  v28 = 0;
  v29 = 0;
  if ( PnpShutdownEvent.Header.SignalState )
  {
    return (unsigned int)-1073741431;
  }
  if ( *(_DWORD *)(a1 + 128) == 4 )
  {
    v15 = (const wchar_t *)(a1 + 160);
    if ( (int)PiUEventDeviceNeedsInstall(a1 + 160, &v28) >= 0 )
    {
      if ( v28 )
      {
        v19 = PpDevCfgRequestDeviceInstall();
        if ( v19 >= 0 && (byte_140C0E20A & 8) != 0 )
        {
          McTemplateK0z_EtwWriteTransfer(v20, (const EVENT_DESCRIPTOR *)KMPnPEvt_DeviceInstall_Requested, v21, v15);
        }
      }
    }
  }
  if ( PiUEventShouldQueueEvent(a1) )
  {
    IsDeviceEventVetoable = PiUEventIsDeviceEventVetoable(a1);
    Buffer = *(_DWORD *)(a1 + 148) + 72;
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, Buffer, 'YpnP');
    if ( !Pool2 )
    {
      return (unsigned int)-1073741670;
    }
    v7 = (_FAST_MUTEX *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x38uLL, 'YpnP');
    Pool2[2] = v7;
    if ( !v7 )
    {
      v2 = -1073741670;
LABEL_57:
      PiUEventFreeEventEntry(Pool2);
      return v2;
    }
    KeInitializeGuardedMutex(v7);
    *((_DWORD *)Pool2 + 14) = 1;
    *((_BYTE *)Pool2 + 69) = IsDeviceEventVetoable;
    v8 = *(_DWORD **)(a1 + 48);
    if ( IsDeviceEventVetoable )
    {
      Pool2[4] = v8;
      v22 = *(_QWORD *)(a1 + 56);
      Pool2[5] = v22;
      **(_WORD **)(v22 + 8) = 0;
      *(_WORD *)Pool2[5] = 0;
      *(_DWORD *)Pool2[4] = 0;
    }
    else
    {
      if ( v8 )
      {
        *v8 = 0;
      }
      v9 = *(_QWORD *)(a1 + 56);
      if ( v9 )
      {
        **(_WORD **)(v9 + 8) = 0;
        **(_WORD **)(a1 + 56) = 0;
      }
    }
    if ( *(_QWORD *)(a1 + 24) || IsDeviceEventVetoable )
    {
      v16 = *(_QWORD *)(a1 + 104);
      v3 = 1;
      if ( v16 )
      {
        PnpWatchdogTimerPause(*(_QWORD *)(v16 + 8));
        v29 = 1;
      }
      v17 = (_KEVENT *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x18uLL, 'YpnP');
      v10 = (PVOID *)(Pool2 + 3);
      Pool2[3] = v17;
      if ( !v17 )
      {
        v2 = -1073741670;
        goto LABEL_20;
      }
      KeInitializeEvent(v17, NotificationEvent, 0);
      PiUEventReferenceEventEntry((__int64)Pool2);
    }
    else
    {
      v10 = (PVOID *)(Pool2 + 3);
    }
    *((_BYTE *)Pool2 + 68) = v3;
    *((_DWORD *)Pool2 + 16) = *(_DWORD *)(a1 + 148) + 8;
    memmove(Pool2 + 9, (const void *)(a1 + 112), *(unsigned int *)(a1 + 148));
    PiUEventCacheObjectProperties((__int64)Pool2);
    ExAcquireFastMutex(&PiUEventUsermodeEventQueueLock);
    v11 = (_QWORD *)qword_140C5D028;
    v12 = (PVOID *)PiUEventUsermodeEventQueue;
    if ( *(PVOID **)qword_140C5D028 != &PiUEventUsermodeEventQueue )
    {
      goto LABEL_58;
    }
    *Pool2 = &PiUEventUsermodeEventQueue;
    Pool2[1] = v11;
    *v11 = Pool2;
    qword_140C5D028 = (__int64)Pool2;
    v28 = 1;
    ExReleaseFastMutex(&PiUEventUsermodeEventQueueLock);
    if ( v12 == &PiUEventUsermodeEventQueue )
    {
      v13 = (_WORK_QUEUE_ITEM *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x20uLL, 'YpnP');
      if ( !v13 )
      {
        v2 = -1073741670;
LABEL_19:
        v4 = v28;
LABEL_20:
        if ( v29 )
        {
          PnpWatchdogTimerStart(*(_QWORD *)(*(_QWORD *)(a1 + 104) + 8LL));
        }
        if ( v30 )
        {
          return v2;
        }
        if ( !v4 )
        {
          goto LABEL_54;
        }
        ExAcquireFastMutex(&PiUEventUsermodeEventQueueLock);
        v23 = (_QWORD *)*Pool2;
        if ( *(_QWORD **)(*Pool2 + 8LL) == Pool2 )
        {
          v24 = (PVOID *)Pool2[1];
          if ( *v24 == Pool2 )
          {
            *v24 = v23;
            v23[1] = v24;
            ExReleaseFastMutex(&PiUEventUsermodeEventQueueLock);
LABEL_54:
            if ( v3 && *v10 )
            {
              PiUEventDereferenceEventEntry(Pool2);
            }
            goto LABEL_57;
          }
        }
LABEL_58:
        __fastfail(3u);
      }
      v13->Parameter = v13;
      v13->WorkerRoutine = (void (__fastcall *)(void *))PiUEventProcessEventWorker;
      v13->List.Flink = 0LL;
      ExQueueWorkItem(v13, NormalWorkQueue);
    }
    v30 = 1;
    if ( v3 )
    {
      Object[0] = &PnpShutdownEvent;
      Object[1] = *v10;
      Timeout.QuadPart = -300000000LL;
      Buffer = 0;
      v18 = KeWaitForMultipleObjects(2u, Object, WaitAny, Executive, 0, 1u, &Timeout, 0LL);
      ZwUpdateWnfStateData(&WNF_PNPB_AWAITING_RESPONSE, &Buffer, 4u, 0LL, 0LL, 0, 0);
      if ( v18 )
      {
        if ( v18 == STATUS_WAIT_1 )
        {
          if ( IsDeviceEventVetoable && **(_DWORD **)(a1 + 48) )
          {
            v2 = -1073741536;
          }
          else
          {
            v2 = 0;
          }
        }
        else
        {
          v2 = v18 != STATUS_TIMEOUT ? 0xC0000001 : 0;
        }
      }
      else
      {
        v2 = -1073741431;
      }
      ExAcquireFastMutex(&PiUEventUsermodeEventQueueLock);
      Pool2[4] = 0LL;
      Pool2[5] = 0LL;
      ExReleaseFastMutex(&PiUEventUsermodeEventQueueLock);
      PiUEventDereferenceEventEntry(Pool2);
    }
    goto LABEL_19;
  }
  return v2;
}
