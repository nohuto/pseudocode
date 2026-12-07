/*
 * XREFs of PiPnpRtlEndOperation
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
 *     ExAcquireResourceSharedLite
 *     ExFreePoolWithTag
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 *     PiPnpRtlObjectEventDispatch
 *     PiPnpRtlObjectEventRelease
 *     RtlDeleteElementGenericTableAvl
 *     RtlIsGenericTableEmptyAvl
 *     ZwClose
 */

void __fastcall PiPnpRtlEndOperation(PVOID **P)
{
  struct _KTHREAD *CurrentThread; // rax
  struct _KTHREAD *v4; // rax
  PVOID *v5; // rdx
  PVOID *v6; // rax
  char **v7; // rdi
  char *v8; // rcx
  char *v9; // rcx
  char *v10; // rax
  char *Buffer; // [rsp+30h] [rbp+8h] BYREF

  Buffer = 0LL;
  if ( (*((_DWORD *)P + 36))-- == 1 )
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    ExAcquireResourceSharedLite(&PiPnpRtlRemoveOperationDispatchLock, 1u);
    v4 = KeGetCurrentThread();
    --v4->KernelApcDisable;
    ExAcquireResourceExclusiveLite(&PiPnpRtlActiveOperationsLock, 1u);
    v5 = *P;
    if ( (*P)[1] != P || (v6 = P[1], *v6 != P) )
    {
LABEL_16:
      __fastfail(3u);
    }
    *v6 = v5;
    v5[1] = v6;
    ExReleaseResourceLite(&PiPnpRtlActiveOperationsLock);
    KeLeaveCriticalRegion();
    while ( !RtlIsGenericTableEmptyAvl((PRTL_AVL_TABLE)(P + 3)) )
    {
      v9 = (char *)P[5][4];
      Buffer = v9;
      if ( *((_QWORD *)v9 + 2) )
      {
        ZwClose(*((HANDLE *)v9 + 2));
        *((_QWORD *)Buffer + 2) = 0LL;
        v9 = Buffer;
      }
      PiPnpRtlObjectEventDispatch((__int64)v9);
      RtlDeleteElementGenericTableAvl((PRTL_AVL_TABLE)(P + 3), &Buffer);
      PiPnpRtlObjectEventRelease(Buffer);
    }
    ExReleaseResourceLite(&PiPnpRtlRemoveOperationDispatchLock);
    KeLeaveCriticalRegion();
    v7 = (char **)(P + 16);
    while ( 1 )
    {
      v8 = *v7;
      if ( *v7 == (char *)v7 )
      {
        break;
      }
      if ( *((char ***)v8 + 1) != v7 )
      {
        goto LABEL_16;
      }
      v10 = *(char **)v8;
      if ( *(char **)(*(_QWORD *)v8 + 8LL) != v8 )
      {
        goto LABEL_16;
      }
      *v7 = v10;
      *((_QWORD *)v10 + 1) = v7;
      Buffer = v8 - 56;
      PiPnpRtlObjectEventRelease(v8 - 56);
    }
    ExFreePoolWithTag(P, 'ApnP');
  }
}
