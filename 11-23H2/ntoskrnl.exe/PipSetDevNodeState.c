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
  int v8; // r10d
  unsigned __int64 v9; // rdi
  int v10; // r10d
  __int64 v11; // rcx
  __int64 v12; // r9
  __int64 v13; // rcx
  __int64 v14; // r9
  __int64 v15; // rcx
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v19; // eax
  bool v20; // zf

  v4 = 0;
  IsDevNodeDNStarted = 0;
  v6 = 0;
  v7 = KeAcquireSpinLockRaiseToDpc(&PnpSpinLock);
  v8 = *(_DWORD *)(a1 + 300);
  v9 = v7;
  if ( v8 != a2 )
  {
    v4 = PipAreDriversLoadedWorker(v8, *(_DWORD *)(a1 + 304));
    IsDevNodeDNStarted = PipIsDevNodeDNStarted(a1);
    *(_DWORD *)(a1 + 300) = a2;
    *(_DWORD *)(a1 + 304) = v10;
    v6 = 1;
    v11 = *(unsigned int *)(a1 + 388);
    *(_QWORD *)(a1 + 888) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    *(_QWORD *)(a1 + 896) = v12;
    *(_DWORD *)(a1 + 4 * v11 + 308) = v10;
    *(_DWORD *)(a1 + 388) = (*(_DWORD *)(a1 + 388) + 1) % 0x14u;
  }
  KxReleaseSpinLock((volatile signed __int64 *)&PnpSpinLock);
  if ( (_DWORD)KiIrqlFlags )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
      && CurrentIrql <= 0xFu
      && (unsigned __int8)v9 <= 0xFu
      && CurrentIrql >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = CurrentPrcb->SchedulerAssist;
      v19 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v9 + 1));
      v20 = (v19 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v19;
      if ( v20 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  __writecr8(v9);
  if ( v6 )
  {
    if ( *(_QWORD *)(a1 + 48)
      && ((unsigned int)PipAreDriversLoadedWorker(*(_DWORD *)(a1 + 300), *(_DWORD *)(a1 + 304)) != v4
       || (unsigned int)PipIsDevNodeDNStarted(a1) != IsDevNodeDNStarted) )
    {
      PnpRaiseNtPlugPlayDevicePropertyChangeEvent(v13, v14, 11);
      if ( (unsigned int)PipIsDevNodeDNStarted(a1) != IsDevNodeDNStarted )
      {
        PnpRaiseNtPlugPlayDevicePropertyChangeEvent(v15, *(_QWORD *)(a1 + 48), 26);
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
