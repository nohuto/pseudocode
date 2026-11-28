/*
 * XREFs of UsbcCompleteIrp @ 0x1C0004DC0
 * Callers:
 *     USBC_Dispatch @ 0x1C0001010 (USBC_Dispatch.c)
 *     DispatchPdoInternalDeviceControl @ 0x1C00017E0 (DispatchPdoInternalDeviceControl.c)
 *     DispatchPdoUrb @ 0x1C0001B10 (DispatchPdoUrb.c)
 *     DispatchPdoIdleNotificationRequest @ 0x1C000C880 (DispatchPdoIdleNotificationRequest.c)
 *     DispatchFdoDeviceControl @ 0x1C0010F90 (DispatchFdoDeviceControl.c)
 *     DispatchFdoInternalDeviceControl @ 0x1C001109C (DispatchFdoInternalDeviceControl.c)
 *     DispatchPdoPnp @ 0x1C0022750 (DispatchPdoPnp.c)
 *     DispatchFdoPnp @ 0x1C0022C60 (DispatchFdoPnp.c)
 *     QueryParentDeviceRelations @ 0x1C00231A0 (QueryParentDeviceRelations.c)
 *     HandlePdoQueryInterface @ 0x1C00248C0 (HandlePdoQueryInterface.c)
 *     StartParentFdo @ 0x1C0025080 (StartParentFdo.c)
 *     USBC_SystemControl @ 0x1C0029FE4 (USBC_SystemControl.c)
 *     USBC_Create @ 0x1C002A858 (USBC_Create.c)
 *     USBC_DeviceControl @ 0x1C002A89C (USBC_DeviceControl.c)
 * Callees:
 *     <none>
 */

void __fastcall UsbcCompleteIrp(__int64 a1, int a2, _IRP *a3)
{
  _QWORD *v5; // rax
  _QWORD *v6; // rcx
  _QWORD *v7; // rdx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  a3->IoStatus.Status = a2;
  IofCompleteRequest(a3, 0);
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 248), &LockHandle);
  v5 = *(_QWORD **)(a1 + 232);
  if ( v5 != (_QWORD *)(a1 + 232) )
  {
    while ( 1 )
    {
      v6 = (_QWORD *)*v5;
      if ( (_IRP *)v5[3] == a3 )
        break;
      v5 = (_QWORD *)*v5;
      if ( v6 == (_QWORD *)(a1 + 232) )
        goto LABEL_4;
    }
    if ( (_QWORD *)v6[1] != v5 || (v7 = (_QWORD *)v5[1], (_QWORD *)*v7 != v5) )
      __fastfail(3u);
    *v7 = v6;
    v6[1] = v7;
    ExFreePoolWithTag(v5 - 1, 0x43627355u);
  }
LABEL_4:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(a1 + 200), a3, 0x20u);
}
