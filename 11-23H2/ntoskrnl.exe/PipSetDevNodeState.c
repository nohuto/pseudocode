/*
 * XREFs of PipSetDevNodeState
 * Callers:
 *     IopInitializeDeviceInstanceKey
 *     IopInitializePlugPlayServices
 *     IopLegacyResourceAllocation
 *     IoReportDetectedDevice
 *     PiInitializeDevice
 *     PipCallDriverAddDevice
 *     PipCallDriverAddDeviceQueryRoutine
 *     PipEnumerateCompleted
 *     PipEnumerateDevice
 *     PipProcessRestartPhase2
 *     PipProcessStartPhase2
 *     PipProcessStartPhase3
 *     PiProcessNewDeviceNode
 *     PiProcessNewDeviceNodeAsync
 *     PnpDeviceCompletionProcessCompletedRequest
 *     PnpDriverLoadingFailed
 *     PnpProcessAssignResources
 *     PnpQueryRemoveLockedDeviceNode
 *     PnpQueryStopDeviceNode
 *     PnpRemoveLockedDeviceNode
 *     PnpRequestDeviceRemovalWorker
 *     PnpRestartDeviceNode
 *     PnpStartDeviceNode
 *     PnpStopDeviceSubtree
 *     PnpSurpriseRemoveLockedDeviceNode
 * Callees:
 *     _PnpRaiseNtPlugPlayDevicePropertyChangeEvent
 *     KeAcquireSpinLockRaiseToDpc
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseSpinLock
 *     PipAreDriversLoadedWorker
 *     PipIsDevNodeDNStarted
 *     PnpRemoveDeviceActionRequests
 *     PpDevCfgTraceDeviceStart
 */

void __fastcall PipSetDevNodeState(__int64 a1, int a2)
{
  int v4; // r15d
  int IsDevNodeDNStarted; // esi
  char v6; // r14
  KIRQL v7; // al
  __int64 v8; // r8
  int v9; // r10d
  unsigned __int64 v10; // rdi
  int v11; // r10d
  __int64 v12; // rcx
  __int64 v13; // r9
  __int64 v14; // rcx
  __int64 v15; // r9
  __int64 v16; // rcx
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v20; // eax
  bool v21; // zf

  v4 = 0;
  IsDevNodeDNStarted = 0;
  v6 = 0;
  v7 = KeAcquireSpinLockRaiseToDpc(&PnpSpinLock);
  v9 = *(_DWORD *)(a1 + 300);
  v10 = v7;
  if ( v9 != a2 )
  {
    v4 = PipAreDriversLoadedWorker(v9, *(_DWORD *)(a1 + 304), v8, *(_QWORD *)(a1 + 888));
    IsDevNodeDNStarted = PipIsDevNodeDNStarted(a1);
    *(_DWORD *)(a1 + 300) = a2;
    *(_DWORD *)(a1 + 304) = v11;
    v6 = 1;
    v12 = *(unsigned int *)(a1 + 388);
    *(_QWORD *)(a1 + 888) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    *(_QWORD *)(a1 + 896) = v13;
    *(_DWORD *)(a1 + 4 * v12 + 308) = v11;
    *(_DWORD *)(a1 + 388) = (*(_DWORD *)(a1 + 388) + 1) % 0x14u;
  }
  KxReleaseSpinLock((volatile signed __int64 *)&PnpSpinLock);
  if ( (_DWORD)KiIrqlFlags )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
      && CurrentIrql <= 0xFu
      && (unsigned __int8)v10 <= 0xFu
      && CurrentIrql >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = CurrentPrcb->SchedulerAssist;
      v20 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v10 + 1));
      v21 = (v20 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v20;
      if ( v21 )
      {
        KiRemoveSystemWorkPriorityKick(CurrentPrcb);
      }
    }
  }
  __writecr8(v10);
  if ( v6 )
  {
    if ( *(_QWORD *)(a1 + 48)
      && ((unsigned int)PipAreDriversLoadedWorker(*(_DWORD *)(a1 + 300), *(_DWORD *)(a1 + 304)) != v4
       || (unsigned int)PipIsDevNodeDNStarted(a1) != IsDevNodeDNStarted) )
    {
      PnpRaiseNtPlugPlayDevicePropertyChangeEvent(v14, v15, 11);
      if ( (unsigned int)PipIsDevNodeDNStarted(a1) != IsDevNodeDNStarted )
      {
        PnpRaiseNtPlugPlayDevicePropertyChangeEvent(v16, *(_QWORD *)(a1 + 48), 26);
      }
    }
    if ( (*(_DWORD *)(a1 + 704) & 1) != 0 )
    {
      PpDevCfgTraceDeviceStart((_DWORD *)a1);
    }
  }
  if ( a2 == 790 )
  {
    PnpRemoveDeviceActionRequests(*(_QWORD *)(a1 + 32));
  }
}
