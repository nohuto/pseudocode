/*
 * XREFs of PnpInsertEventInQueue
 * Callers:
 *     PnpInsertNoopEvent
 *     PnpSetBlockedDriverEvent
 *     PnpSetCustomTargetEvent
 *     PnpSetDeviceClassChange
 *     PnpSetDeviceInstancePropertyChangeEventFromDeviceInstance
 *     PnpSetDeviceInstanceRemovalEvent
 *     PnpSetDeviceInstanceStartedEventFromDeviceInstance
 *     PnpSetDeviceRemovalSafe
 *     PnpSetHwProfileChangeEvent
 *     PnpSetInvalidIDEvent
 *     PnpSetPlugPlayEvent
 *     PnpSetPowerVetoEvent
 *     PnpSetTargetDeviceRemove
 * Callees:
 *     ExAcquireFastMutex
 *     ExAllocatePool2
 *     ExQueueWorkItem
 *     ExReleaseFastMutex
 *     IoGetActivityIdThread
 *     KeResetEvent
 *     McTemplateK0z_EtwWriteTransfer
 *     PnpIsSafeToExamineUserModeTeb
 */

__int64 __fastcall PnpInsertEventInQueue(__int64 a1)
{
  unsigned int v2; // esi
  _WORK_QUEUE_ITEM *Pool2; // rdi
  LPCGUID ActivityIdThread; // rax
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // rax
  _QWORD *v8; // rcx
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // r9
  GUID v14; // [rsp+20h] [rbp-28h]

  v14 = NullGuid;
  v2 = 0;
  Pool2 = 0LL;
  ActivityIdThread = IoGetActivityIdThread();
  if ( ActivityIdThread )
  {
    v14 = *ActivityIdThread;
  }
  else if ( PnpIsSafeToExamineUserModeTeb()
         && KeGetPcr()->NtTib.$68BC3286E2F0F5B7D8C45B30F9F8C7BC::$8B12D2CC6B1DC23068992C7FC3B7C711::Self )
  {
    v14 = *(GUID *)&KeGetPcr()->NtTib.$68BC3286E2F0F5B7D8C45B30F9F8C7BC::$8B12D2CC6B1DC23068992C7FC3B7C711::Self[105].SubSystemTib;
  }
  *(GUID *)(a1 + 88) = v14;
  if ( (byte_140C0E20B & 8) != 0 )
  {
    v10 = *(_QWORD *)(a1 + 112) - *(_QWORD *)&GUID_DEVICE_QUERY_AND_REMOVE.Data1;
    if ( !v10 )
    {
      v10 = *(_QWORD *)(a1 + 120) - *(_QWORD *)GUID_DEVICE_QUERY_AND_REMOVE.Data4;
    }
    if ( !v10 )
    {
      goto LABEL_21;
    }
    v11 = *(_QWORD *)(a1 + 112) - *(_QWORD *)&GUID_DEVICE_EJECT.Data1;
    if ( !v11 )
    {
      v11 = *(_QWORD *)(a1 + 120) - *(_QWORD *)GUID_DEVICE_EJECT.Data4;
    }
    if ( !v11 )
    {
LABEL_21:
      v12 = *(_QWORD *)(a1 + 152);
      if ( v12 )
      {
        v13 = *(_QWORD *)(*(_QWORD *)(v12 + 312) + 40LL);
      }
      else
      {
        v13 = 0LL;
      }
      McTemplateK0z_EtwWriteTransfer(
        v5,
        (const EVENT_DESCRIPTOR *)KMPnPEvt_DeviceRemoval_Queue,
        v6,
        *(const wchar_t **)(v13 + 48));
    }
  }
  ExAcquireFastMutex((PFAST_MUTEX)(PnpDeviceEventList + 64));
  ExAcquireFastMutex(&PnpNotificationInProgressLock);
  if ( !BYTE3(NlsMbOemCodePageTag) )
  {
    Pool2 = (_WORK_QUEUE_ITEM *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x20uLL, 'LpnP');
    if ( Pool2 )
    {
      BYTE3(NlsMbOemCodePageTag) = 1;
      KeResetEvent(&PnpEventQueueEmpty);
    }
    else
    {
      v2 = -1073741670;
    }
  }
  v7 = PnpDeviceEventList + 120;
  v8 = *(_QWORD **)(PnpDeviceEventList + 128);
  if ( *v8 != PnpDeviceEventList + 120 )
  {
    __fastfail(3u);
  }
  *(_QWORD *)a1 = v7;
  *(_QWORD *)(a1 + 8) = v8;
  *v8 = a1;
  *(_QWORD *)(v7 + 8) = a1;
  ExReleaseFastMutex(&PnpNotificationInProgressLock);
  ExReleaseFastMutex((PFAST_MUTEX)(PnpDeviceEventList + 64));
  if ( Pool2 )
  {
    Pool2->WorkerRoutine = (void (__fastcall *)(void *))PnpDeviceEventWorker;
    Pool2->Parameter = Pool2;
    Pool2->List.Flink = 0LL;
    ExQueueWorkItem(Pool2, DelayedWorkQueue);
  }
  return v2;
}
