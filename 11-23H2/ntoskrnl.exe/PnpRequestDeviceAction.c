/*
 * XREFs of PnpRequestDeviceAction
 * Callers:
 *     IoInvalidateDeviceRelations
 *     IoInvalidateDeviceState
 *     IopAttachDeviceToDeviceStackSafe
 *     IopDeleteDriver
 *     IopInitializeBootDrivers
 *     IopInitializePlugPlayServices
 *     IopInitializeSystemDrivers
 *     IopReleaseDeviceResources
 *     IopReleaseFilteredBootResources
 *     IoReportRootDevice
 *     IoRequestDeviceRemovalForReset
 *     PiControlGetSetDeviceStatus
 *     PiDevCfgProcessDeviceCallback
 *     PipAttemptDependentStart
 *     PipDmgRequestRestartOnBlockedDevice
 *     PipDmgRequestUpdateConsoleLockState
 *     PipInitializeCoreDriversByGroup
 *     PiProcessQueryDeviceState
 *     PiQueueDeviceRequest
 *     PiResetProblemDevicesWorker
 *     PnpBootPhaseComplete
 *     PnpInitializeProcessor
 *     PnpInvalidateRelationsInList
 *     PnpProcessQueryRemoveAndEject
 *     PpDevCfgProcessDevices
 *     PpSystemHiveLimitCallback
 * Callees:
 *     ExAllocatePool2
 *     ExQueueWorkItem
 *     KeAcquireSpinLockRaiseToDpc
 *     KeResetEvent
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseSpinLock
 *     ObfReferenceObjectWithTag
 *     PnpDeviceActionWorker
 *     PnpIsSafeToExamineUserModeTeb
 *     PnpLogActionQueueEvent
 *     PopDirectedDripsSetDisengageReason
 */

__int64 __fastcall PnpRequestDeviceAction(
        PVOID Object,
        int a2,
        char a3,
        _QWORD *a4,
        __int64 a5,
        __int64 a6,
        _QWORD *a7)
{
  char *Pool2; // rdi
  char v12; // al
  struct _LIST_ENTRY *Flink; // rcx
  __int64 v14; // rcx
  unsigned __int64 v15; // r12
  unsigned __int64 v16; // r12
  unsigned __int64 v17; // r12
  _QWORD *v18; // rax
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v23; // edx
  bool v24; // zf
  unsigned __int8 v25; // al
  struct _KPRCB *v26; // r10
  _DWORD *v27; // r9
  int v28; // eax
  unsigned __int8 v29; // al
  struct _KPRCB *v30; // rdx
  _DWORD *v31; // r9
  int v32; // eax
  unsigned __int8 v33; // al
  struct _KPRCB *v34; // r9
  _DWORD *v35; // r8
  int v36; // eax
  unsigned __int8 v37; // al
  struct _KPRCB *v38; // r10
  _DWORD *v39; // r9
  int v40; // edx
  unsigned int v41; // [rsp+28h] [rbp-50h]
  GUID v42; // [rsp+40h] [rbp-38h]

  v42 = NullGuid;
  if ( PnpShutdownEvent.Header.SignalState )
  {
    return 3221225865LL;
  }
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x60uLL, '2pnP');
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  if ( !Object )
  {
    Object = (PVOID)*((_QWORD *)IopRootDeviceNode + 4);
  }
  ObfReferenceObjectWithTag(Object, 'tlfD');
  *((_QWORD *)Pool2 + 2) = Object;
  *((_DWORD *)Pool2 + 6) = a2;
  Pool2[28] = a3;
  if ( a4 )
  {
    *((_QWORD *)Pool2 + 4) = *a4;
  }
  *((_QWORD *)Pool2 + 5) = a5;
  *((_QWORD *)Pool2 + 6) = a6;
  *((_DWORD *)Pool2 + 18) = 1;
  Pool2[76] = 0;
  Pool2[88] = 0;
  *((_QWORD *)Pool2 + 10) = 0LL;
  if ( !a2 )
  {
    goto LABEL_42;
  }
  if ( a2 != 6 && a2 != 9 && a2 != 10 && a2 != 14 )
  {
    if ( (unsigned int)(a2 - 17) >= 2 )
    {
      v12 = 1;
LABEL_14:
      if ( v12 && (KeGetPcr()->Prcb.DpcRequestSummary & 0x10001) == 0 )
      {
        Flink = KeGetCurrentThread()[1].WaitBlock[1].WaitListEntry.Flink;
        if ( Flink )
        {
          v42 = (GUID)*Flink;
        }
        else if ( PnpIsSafeToExamineUserModeTeb()
               && KeGetPcr()->NtTib.$68BC3286E2F0F5B7D8C45B30F9F8C7BC::$8B12D2CC6B1DC23068992C7FC3B7C711::Self )
        {
          v42 = *(GUID *)&KeGetPcr()->NtTib.$68BC3286E2F0F5B7D8C45B30F9F8C7BC::$8B12D2CC6B1DC23068992C7FC3B7C711::Self[105].SubSystemTib;
        }
      }
      goto LABEL_18;
    }
LABEL_42:
    v12 = 0;
    goto LABEL_14;
  }
LABEL_18:
  *(GUID *)(Pool2 + 56) = v42;
  if ( Object )
  {
    v14 = *(_QWORD *)(*((_QWORD *)Object + 39) + 40LL);
  }
  else
  {
    v14 = 0LL;
  }
  PnpLogActionQueueEvent(v14, a2, 0LL, 0);
  v41 = *((_DWORD *)Pool2 + 6);
  v15 = KeAcquireSpinLockRaiseToDpc(&qword_140C3F3E8);
  if ( ++dword_140C3F3F0 == 1 )
  {
    PopDirectedDripsSetDisengageReason(4);
  }
  KxReleaseSpinLock((volatile signed __int64 *)&qword_140C3F3E8);
  if ( (_DWORD)KiIrqlFlags )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
      && CurrentIrql <= 0xFu
      && (unsigned __int8)v15 <= 0xFu
      && CurrentIrql >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = CurrentPrcb->SchedulerAssist;
      v23 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v15 + 1));
      v24 = (v23 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v23;
      if ( v24 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  __writecr8(v15);
  v16 = KeAcquireSpinLockRaiseToDpc(&qword_140C38F30);
  ++dword_140C38F38;
  ++*((_DWORD *)&PopDirectedDripsDiagSessionContext + v41 + 16);
  if ( byte_140C38FB0 )
  {
    ++*((_DWORD *)&PopDirectedDripsDiagSessionContext + v41 + 108);
    if ( dword_140C38F38 == 1 )
    {
      qword_140C38FC0 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    }
  }
  KxReleaseSpinLock((volatile signed __int64 *)&qword_140C38F30);
  if ( (_DWORD)KiIrqlFlags )
  {
    v25 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v25 <= 0xFu && (unsigned __int8)v16 <= 0xFu && v25 >= 2u )
    {
      v26 = KeGetCurrentPrcb();
      v27 = v26->SchedulerAssist;
      v28 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v16 + 1));
      v24 = (v28 & v27[5]) == 0;
      v27[5] &= v28;
      if ( v24 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)v26);
      }
    }
  }
  __writecr8(v16);
  v17 = KeAcquireSpinLockRaiseToDpc(&PnpSpinLock);
  v18 = (_QWORD *)qword_140C5B4C8;
  if ( *(__int64 **)qword_140C5B4C8 != &PnpEnumerationRequestList )
  {
    __fastfail(3u);
  }
  *(_QWORD *)Pool2 = &PnpEnumerationRequestList;
  *((_QWORD *)Pool2 + 1) = v18;
  *v18 = Pool2;
  qword_140C5B4C8 = (__int64)Pool2;
  if ( a7 )
  {
    ++*((_DWORD *)Pool2 + 18);
    *a7 = Pool2;
  }
  if ( a2 == 7 || a2 == 10 )
  {
    PnpEnumerationInProgress = 1;
    KeResetEvent(&PnpEnumerationLock);
    KxReleaseSpinLock((volatile signed __int64 *)&PnpSpinLock);
    if ( (_DWORD)KiIrqlFlags )
    {
      v37 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v37 <= 0xFu && (unsigned __int8)v17 <= 0xFu && v37 >= 2u )
      {
        v38 = KeGetCurrentPrcb();
        v39 = v38->SchedulerAssist;
        v40 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v17 + 1));
        v24 = (v40 & v39[5]) == 0;
        v39[5] &= v40;
        if ( v24 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v38);
        }
      }
    }
    __writecr8(v17);
    PnpDeviceActionWorker();
  }
  else if ( PnpEnumerationInProgress || !PnPBootDriversLoaded )
  {
    KxReleaseSpinLock((volatile signed __int64 *)&PnpSpinLock);
    if ( (_DWORD)KiIrqlFlags )
    {
      v33 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v33 <= 0xFu && (unsigned __int8)v17 <= 0xFu && v33 >= 2u )
      {
        v34 = KeGetCurrentPrcb();
        v35 = v34->SchedulerAssist;
        v36 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v17 + 1));
        v24 = (v36 & v35[5]) == 0;
        v35[5] &= v36;
        if ( v24 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v34);
        }
      }
    }
    __writecr8(v17);
  }
  else
  {
    PnpEnumerationInProgress = 1;
    KeResetEvent(&PnpEnumerationLock);
    KxReleaseSpinLock((volatile signed __int64 *)&PnpSpinLock);
    if ( (_DWORD)KiIrqlFlags )
    {
      v29 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v29 <= 0xFu && (unsigned __int8)v17 <= 0xFu && v29 >= 2u )
      {
        v30 = KeGetCurrentPrcb();
        v31 = v30->SchedulerAssist;
        v32 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v17 + 1));
        v24 = (v32 & v31[5]) == 0;
        v31[5] &= v32;
        if ( v24 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v30);
        }
      }
    }
    __writecr8(v17);
    PnpDeviceEnumerationWorkItem.WorkerRoutine = (void (__fastcall *)(void *))PnpDeviceActionWorker;
    PnpDeviceEnumerationWorkItem.Parameter = 0LL;
    PnpDeviceEnumerationWorkItem.List.Flink = 0LL;
    ExQueueWorkItem(&PnpDeviceEnumerationWorkItem, DelayedWorkQueue);
  }
  return 0LL;
}
