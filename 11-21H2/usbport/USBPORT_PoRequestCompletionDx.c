/*
 * XREFs of USBPORT_PoRequestCompletionDx @ 0x1C00024A0
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_SetHcFdoPowerState @ 0x1C00044A4 (USBPORT_SetHcFdoPowerState.c)
 *     USBPORT_Core_FreeIoRequest @ 0x1C0007700 (USBPORT_Core_FreeIoRequest.c)
 *     USBPORT_AssertSig @ 0x1C0008B30 (USBPORT_AssertSig.c)
 *     USBPORT_Core_GetIoRequestFromObject @ 0x1C0008F10 (USBPORT_Core_GetIoRequestFromObject.c)
 */

void __fastcall USBPORT_PoRequestCompletionDx(
        PDEVICE_OBJECT DeviceObject,
        UCHAR MinorFunction,
        POWER_STATE PowerState,
        _IRP *Context,
        PIO_STATUS_BLOCK IoStatus)
{
  KSPIN_LOCK *DeviceExtension; // r14
  __int64 SystemState; // rbx
  __int64 Status; // r12
  void *v10; // rdx
  __int64 v11; // rcx
  KIRQL v12; // bp
  int v13; // eax
  void *IoRequestFromObject; // rbx

  DeviceExtension = (KSPIN_LOCK *)DeviceObject->DeviceExtension;
  SystemState = PowerState.SystemState;
  Status = IoStatus->Status;
  USBPORT_AssertSig((ULONG_PTR)DeviceExtension);
  v10 = DeviceObject->DeviceExtension;
  if ( *((_QWORD *)v10 + 5) )
  {
    v11 = *((_QWORD *)v10 + 5)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v10 + 6) & *((_DWORD *)v10 + 8));
    *(_DWORD *)v11 = 2017687376;
    *(_QWORD *)(v11 + 8) = Status;
    *(_QWORD *)(v11 + 16) = *((int *)DeviceExtension + 110);
    *(_QWORD *)(v11 + 24) = SystemState;
  }
  v12 = KeAcquireSpinLockRaiseToDpc(DeviceExtension + 689);
  v13 = *((_DWORD *)DeviceExtension + 420);
  if ( (int)Status < 0 )
  {
    if ( v13 == 9 )
      USBPORT_SetHcFdoPowerState(DeviceObject, Context, 9LL, 13LL);
    KeReleaseSpinLock(DeviceExtension + 689, v12);
    Context->IoStatus.Status = Status;
  }
  else
  {
    if ( v13 == 9 )
    {
      USBPORT_SetHcFdoPowerState(DeviceObject, Context, 1LL, 12LL);
      *((_DWORD *)DeviceExtension + 110) = SystemState;
    }
    KeReleaseSpinLock(DeviceExtension + 689, v12);
  }
  PoStartNextPowerIrp(Context);
  IoRequestFromObject = (void *)USBPORT_Core_GetIoRequestFromObject(DeviceObject, Context);
  IofCompleteRequest(Context, 0);
  USBPORT_Core_FreeIoRequest(IoRequestFromObject);
}
