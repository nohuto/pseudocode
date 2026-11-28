/*
 * XREFs of UsbcAcquireRemoveLock @ 0x1C0006AF0
 * Callers:
 *     FdoSendSetPowerRequest @ 0x1C0004310 (FdoSendSetPowerRequest.c)
 *     DispatchPdoSetPower @ 0x1C00056A0 (DispatchPdoSetPower.c)
 *     PretendToSubmitParentIdleIrp @ 0x1C000C2D8 (PretendToSubmitParentIdleIrp.c)
 *     PrepareRemoteWakeNotificationIrp @ 0x1C00153B8 (PrepareRemoteWakeNotificationIrp.c)
 *     SendSetFeatureControlRequestForFunctionSuspend @ 0x1C0015770 (SendSetFeatureControlRequestForFunctionSuspend.c)
 *     QueueIdleCallbackWorkItemForFunctionSuspend @ 0x1C0015D50 (QueueIdleCallbackWorkItemForFunctionSuspend.c)
 *     SubmitParentIdleIrp @ 0x1C0015E18 (SubmitParentIdleIrp.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall UsbcAcquireRemoveLock(__int64 a1, int a2, void *a3)
{
  NTSTATUS v6; // edi
  __int64 Pool2; // rax
  __int64 v8; // rbx
  _QWORD *v9; // rdx
  _QWORD *v10; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  v6 = IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(a1 + 200), a3, File, 1u, 0x20u);
  if ( v6 >= 0 )
  {
    Pool2 = ExAllocatePool2(64LL, 40LL, 1130525525LL);
    v8 = Pool2;
    if ( Pool2 )
    {
      *(_DWORD *)Pool2 = 1801678668;
      *(_DWORD *)(Pool2 + 24) = a2;
      *(_QWORD *)(Pool2 + 32) = a3;
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 248), &LockHandle);
      v9 = *(_QWORD **)(a1 + 240);
      v10 = (_QWORD *)(v8 + 8);
      if ( *v9 != a1 + 232 )
        __fastfail(3u);
      *v10 = a1 + 232;
      *(_QWORD *)(v8 + 16) = v9;
      *v9 = v10;
      *(_QWORD *)(a1 + 240) = v10;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
  }
  return (unsigned int)v6;
}
