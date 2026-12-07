/*
 * XREFs of PiPnpRtlBeginOperation
 * Callers:
 *     IopRegisterDeviceInterface
 *     IopRemoveDevice
 *     IoReportDetectedDevice
 *     IoReportRootDevice
 *     PiCMCreateDevice
 *     PiCMDeleteClassKey
 *     PiCMDeleteDevice
 *     PiCMDeleteObject
 *     PiDcHandleCustomDeviceEvent
 *     PiDcUpdateDeviceContainerMembership
 *     PiDqActionDataGetChangedProperties
 *     PiDqActionDataGetRequestedProperties
 *     PiDqIrpPropertySet
 *     PiDqQueryEvaluateFilter
 *     PiInitializeDevice
 *     PipClearDevNodeProblem
 *     PipEnumerateCompleted
 *     PipMergeDependencyEdgeList
 *     PiPnpRtlEnsureObjectCached
 *     PiPnpRtlObjectEventWorker
 *     PipProcessStartPhase3
 *     PiProcessAddBootDevices
 *     PiProcessClearDeviceProblem
 *     PiProcessNewDeviceNode
 *     PiProcessQueryDeviceState
 *     PiProcessSetDeviceProblem
 *     PipSetDevNodeProblem
 *     PiSwPropertySet
 *     PnpNewDeviceNodeDependencyCheck
 *     PnpProcessTargetDeviceEvent
 *     PnpUnlinkDeviceRemovalRelations
 *     PpDevCfgProcessDevices
 * Callees:
 *     ExAcquireResourceExclusiveLite
 *     ExAllocatePool2
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 *     PiPnpRtlGetCurrentOperation
 *     RtlInitializeGenericTableAvl
 */

__int64 __fastcall PiPnpRtlBeginOperation(__int64 **a1)
{
  struct _KTHREAD *CurrentThread; // rbp
  int CurrentOperation; // eax
  unsigned int v4; // edi
  __int64 *v5; // rbx
  char *Pool2; // rax
  char *v7; // rbx
  struct _KTHREAD *v8; // rax
  __int64 v9; // rax
  __int64 *v11; // [rsp+40h] [rbp+8h] BYREF

  CurrentThread = KeGetCurrentThread();
  *a1 = 0LL;
  v11 = 0LL;
  CurrentOperation = PiPnpRtlGetCurrentOperation(&v11);
  v4 = CurrentOperation;
  if ( CurrentOperation == -1073741275 )
  {
    v4 = 0;
  }
  else if ( CurrentOperation < 0 )
  {
    return v4;
  }
  v5 = v11;
  if ( v11 )
  {
    ++*((_DWORD *)v11 + 36);
  }
  else
  {
    Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 0x98uLL, 'ApnP');
    v11 = (__int64 *)Pool2;
    v7 = Pool2;
    if ( !Pool2 )
    {
      return (unsigned int)-1073741670;
    }
    *((_DWORD *)Pool2 + 36) = 1;
    *((_QWORD *)Pool2 + 2) = CurrentThread;
    RtlInitializeGenericTableAvl(
      (PRTL_AVL_TABLE)(Pool2 + 24),
      PiPnpRtlObjectEventCompareObjects,
      PiPnpRtlOperationAllocateGenericTableEntry,
      PiPnpRtlOperationFreeGenericTableEntry,
      0LL);
    *((_QWORD *)v7 + 17) = v7 + 128;
    *((_QWORD *)v7 + 16) = v7 + 128;
    v8 = KeGetCurrentThread();
    --v8->KernelApcDisable;
    ExAcquireResourceExclusiveLite(&PiPnpRtlActiveOperationsLock, 1u);
    v9 = PiPnpRtlActiveOperations;
    if ( *(__int64 **)(PiPnpRtlActiveOperations + 8) != &PiPnpRtlActiveOperations )
    {
      __fastfail(3u);
    }
    v5 = v11;
    v11[1] = (__int64)&PiPnpRtlActiveOperations;
    *v5 = v9;
    *(_QWORD *)(v9 + 8) = v5;
    PiPnpRtlActiveOperations = (__int64)v5;
    ExReleaseResourceLite(&PiPnpRtlActiveOperationsLock);
    KeLeaveCriticalRegion();
  }
  *a1 = v5;
  return v4;
}
