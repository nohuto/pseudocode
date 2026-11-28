/*
 * XREFs of USBPORT_PoRequestCompletionD0 @ 0x1C0014CB0
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_SetHcFdoPowerState @ 0x1C00044A4 (USBPORT_SetHcFdoPowerState.c)
 *     USBPORT_InvalidateController @ 0x1C00073B0 (USBPORT_InvalidateController.c)
 *     USBPORT_Core_FreeIoRequest @ 0x1C0007700 (USBPORT_Core_FreeIoRequest.c)
 *     USBPORT_AssertSig @ 0x1C0008B30 (USBPORT_AssertSig.c)
 *     USBPORT_Core_GetIoRequestFromObject @ 0x1C0008F10 (USBPORT_Core_GetIoRequestFromObject.c)
 *     USBPORT_QueuePowerWorker @ 0x1C0011C40 (USBPORT_QueuePowerWorker.c)
 *     MPf_TakePortControl @ 0x1C0014E6C (MPf_TakePortControl.c)
 *     USBPORT_ResumeDM_Timer @ 0x1C0014EB0 (USBPORT_ResumeDM_Timer.c)
 *     _guard_dispatch_icall_nop @ 0x1C0019280 (_guard_dispatch_icall_nop.c)
 *     USBPORT_CompleteHubPdoWaitWake @ 0x1C0035F98 (USBPORT_CompleteHubPdoWaitWake.c)
 */

void __fastcall USBPORT_PoRequestCompletionD0(
        PDEVICE_OBJECT DeviceObject,
        UCHAR MinorFunction,
        POWER_STATE PowerState,
        _IRP *Context,
        PIO_STATUS_BLOCK IoStatus)
{
  int *DeviceExtension; // rdi
  __int64 SystemState; // rbx
  __int64 Status; // r15
  void *v10; // rdx
  __int64 v11; // rcx
  KIRQL v12; // bl
  int v13; // eax
  KIRQL v14; // al
  __int64 v15; // rax
  void (__fastcall *v16)(_QWORD); // rax
  int v17; // eax
  KIRQL v18; // bl
  __int64 *IoRequestFromObject; // rbx
  _DWORD v20[2]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v21; // [rsp+28h] [rbp-20h]

  DeviceExtension = (int *)DeviceObject->DeviceExtension;
  SystemState = PowerState.SystemState;
  Status = IoStatus->Status;
  USBPORT_AssertSig((ULONG_PTR)DeviceExtension, *DeviceExtension, 0x4F444648u);
  v10 = DeviceObject->DeviceExtension;
  if ( *((_QWORD *)v10 + 5) )
  {
    v11 = *((_QWORD *)v10 + 5)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v10 + 6) & *((_DWORD *)v10 + 8));
    *(_DWORD *)v11 = 809727824;
    *(_QWORD *)(v11 + 8) = Status;
    *(_QWORD *)(v11 + 16) = DeviceExtension[110];
    *(_QWORD *)(v11 + 24) = SystemState;
  }
  v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)DeviceExtension + 689);
  v13 = DeviceExtension[420];
  if ( (int)Status < 0 )
  {
    if ( v13 == 3 )
    {
      USBPORT_SetHcFdoPowerState((__int64)DeviceObject, (__int64)Context, 11, 4);
      DeviceExtension[1376] = Status;
      KeReleaseSpinLock((PKSPIN_LOCK)DeviceExtension + 689, v12);
      KeSetEvent((PRKEVENT)(DeviceExtension + 1370), 0, 0);
      KeSetEvent((PRKEVENT)(DeviceExtension + 1364), 0, 0);
      USBPORT_CompleteHubPdoWaitWake(DeviceObject, (unsigned int)Status);
      USBPORT_InvalidateController(DeviceObject, 2);
    }
    else
    {
      KeReleaseSpinLock((PKSPIN_LOCK)DeviceExtension + 689, v12);
    }
    if ( DeviceExtension[441] )
      return;
    Context->IoStatus.Status = Status;
LABEL_22:
    if ( !DeviceExtension[441] )
    {
      PoStartNextPowerIrp(Context);
      IoRequestFromObject = USBPORT_Core_GetIoRequestFromObject((__int64)DeviceObject, (__int64)Context);
      IofCompleteRequest(Context, 0);
      USBPORT_Core_FreeIoRequest(IoRequestFromObject);
    }
    return;
  }
  if ( v13 != 3 )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)DeviceExtension + 689, v12);
    goto LABEL_22;
  }
  USBPORT_SetHcFdoPowerState((__int64)DeviceObject, (__int64)Context, 4, 3);
  KeReleaseSpinLock((PKSPIN_LOCK)DeviceExtension + 689, v12);
  v14 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)DeviceExtension + 292);
  DeviceExtension[333] &= ~2u;
  KeReleaseSpinLock((PKSPIN_LOCK)DeviceExtension + 292, v14);
  USBPORT_ResumeDM_Timer(DeviceObject);
  if ( (DeviceExtension[332] & 1) != 0 )
  {
    v15 = *((_QWORD *)DeviceExtension + 236);
    v20[1] = 0;
    v21 = v15;
    v20[0] = 1;
    IoReportInterruptActive(v20);
  }
  v16 = *(void (__fastcall **)(_QWORD))(*((_QWORD *)DeviceExtension + 137) + 608LL);
  if ( v16 )
    v16(*((_QWORD *)DeviceExtension + 136));
  if ( (DeviceExtension[330] & 0x10) != 0 )
    MPf_TakePortControl(DeviceExtension);
  v17 = DeviceExtension[419];
  DeviceExtension[110] = 1;
  if ( (v17 & 8) != 0 )
    USBPORT_CompleteHubPdoWaitWake(DeviceObject, 0LL);
  if ( (USBPORT_QueuePowerWorker(DeviceObject, (__int64)Context, 0) & 0xC0000000) == 0xC0000000 )
  {
    v18 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)DeviceExtension + 689);
    USBPORT_SetHcFdoPowerState((__int64)DeviceObject, (__int64)Context, 12, 27);
    KeReleaseSpinLock((PKSPIN_LOCK)DeviceExtension + 689, v18);
    KeSetEvent((PRKEVENT)(DeviceExtension + 1370), 0, 0);
    KeSetEvent((PRKEVENT)(DeviceExtension + 1364), 0, 0);
    goto LABEL_22;
  }
}
