/*
 * XREFs of AllocateWorker @ 0x1C000CBE0
 * Callers:
 *     AllocateWorkerIfNeeded @ 0x1C00028DC (AllocateWorkerIfNeeded.c)
 *     CompletionFdoSystemSetPower @ 0x1C0003880 (CompletionFdoSystemSetPower.c)
 *     CallbackFdoDeviceSetD0 @ 0x1C0004310 (CallbackFdoDeviceSetD0.c)
 *     DispatchPdoSetPower @ 0x1C00059A0 (DispatchPdoSetPower.c)
 *     ParentIdleNotificationRequestComplete @ 0x1C0007E50 (ParentIdleNotificationRequestComplete.c)
 *     PretendToSubmitParentIdleIrp @ 0x1C000C904 (PretendToSubmitParentIdleIrp.c)
 *     PdoIdleCancelComplete @ 0x1C000CAB0 (PdoIdleCancelComplete.c)
 *     DispatchPdoIdleNotificationRequest @ 0x1C000CEB0 (DispatchPdoIdleNotificationRequest.c)
 *     CallbackFdoWaitWake @ 0x1C0015180 (CallbackFdoWaitWake.c)
 *     CompleteAllPdoWaitWakeIrps @ 0x1C001565C (CompleteAllPdoWaitWakeIrps.c)
 *     FinishWaitWakeCompletionForFunctionSuspend @ 0x1C0016130 (FinishWaitWakeCompletionForFunctionSuspend.c)
 * Callees:
 *     WPP_RECORDER_SF_qq @ 0x1C00067E0 (WPP_RECORDER_SF_qq.c)
 *     WPP_RECORDER_SF_ @ 0x1C0006A50 (WPP_RECORDER_SF_.c)
 */

__int64 __fastcall AllocateWorker(__int64 a1, void *a2, __int64 a3)
{
  int v6; // edx
  _QWORD *Pool2; // rbx
  PIO_WORKITEM WorkItem; // rax
  struct _IO_WORKITEM *v10; // r15
  unsigned int v11; // ebp
  int v12; // edx
  NTSTATUS v13; // r13d
  __int64 v14; // rax
  __int64 v15; // r12
  __int64 v16; // rdi
  _QWORD *v17; // rax
  _QWORD *v18; // rdx
  int v19; // edx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-48h] BYREF

  Pool2 = (_QWORD *)ExAllocatePool2(64LL, 40LL, 1130525525LL);
  if ( Pool2 )
  {
    WorkItem = IoAllocateWorkItem(*(PDEVICE_OBJECT *)(a1 + 32));
    v10 = WorkItem;
    if ( WorkItem )
    {
      Pool2[2] = a2;
      Pool2[3] = WorkItem;
      Pool2[4] = a3;
      Pool2[1] = a1;
      *(_DWORD *)Pool2 = 1802661719;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
        WPP_RECORDER_SF_qq(
          *(_QWORD *)(a1 + 1376),
          5u,
          3u,
          0x38u,
          (__int64)&WPP_88310587d3bd356a1efa0764fe46c5cd_Traceguids,
          a2,
          a3);
      memset(&LockHandle, 0, sizeof(LockHandle));
      v13 = IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(a1 + 200), a2, File, 1u, 0x20u);
      v11 = v13;
      if ( v13 >= 0 && (v14 = ExAllocatePool2(64LL, 40LL, 1130525525LL), (v15 = v14) != 0) )
      {
        *(_DWORD *)v14 = 1801678668;
        *(_DWORD *)(v14 + 24) = 1802661719;
        *(_QWORD *)(v14 + 32) = a2;
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 248), &LockHandle);
        v16 = a1 + 232;
        v17 = (_QWORD *)(v15 + 8);
        v18 = *(_QWORD **)(v16 + 8);
        if ( *v18 != v16 )
          __fastfail(3u);
        *v17 = v16;
        *(_QWORD *)(v15 + 16) = v18;
        *v18 = v17;
        *(_QWORD *)(v16 + 8) = v17;
        KeReleaseInStackQueuedSpinLock(&LockHandle);
      }
      else if ( v13 < 0 )
      {
        ExFreePoolWithTag(Pool2, 0x43627355u);
        IoFreeWorkItem(v10);
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v19) = 2;
          WPP_RECORDER_SF_(
            *(_QWORD *)(a1 + 1376),
            v19,
            8,
            57,
            (__int64)&WPP_88310587d3bd356a1efa0764fe46c5cd_Traceguids);
        }
        return v11;
      }
      IoQueueWorkItem(v10, UsbcWorkerFunction, CriticalWorkQueue, Pool2);
    }
    else
    {
      v11 = -1073741670;
      ExFreePoolWithTag(Pool2, 0x43627355u);
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v12) = 2;
        WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1376), v12, 8, 55, (__int64)&WPP_88310587d3bd356a1efa0764fe46c5cd_Traceguids);
      }
    }
    return v11;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v6) = 2;
    WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1376), v6, 8, 54, (__int64)&WPP_88310587d3bd356a1efa0764fe46c5cd_Traceguids);
  }
  return 3221225626LL;
}
