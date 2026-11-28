/*
 * XREFs of USBPORT_PowerUpPhase1 @ 0x1C0014000
 * Callers:
 *     USBPORT_UsbPowerWorker @ 0x1C0001A90 (USBPORT_UsbPowerWorker.c)
 * Callees:
 *     USBPORT_ResumeUsbController @ 0x1C0001B90 (USBPORT_ResumeUsbController.c)
 *     USBPORT_TurnUsbControllerOn @ 0x1C00028CC (USBPORT_TurnUsbControllerOn.c)
 *     USBPORT_SetHcFdoPowerState @ 0x1C00044A4 (USBPORT_SetHcFdoPowerState.c)
 *     USBPORT_MpInterrupts @ 0x1C0005020 (USBPORT_MpInterrupts.c)
 *     USBPORT_DisarmHcForWake @ 0x1C0005190 (USBPORT_DisarmHcForWake.c)
 *     USBPORT_Core_FreeIoRequest @ 0x1C0007700 (USBPORT_Core_FreeIoRequest.c)
 *     USBPORT_AssertSig @ 0x1C0008B30 (USBPORT_AssertSig.c)
 *     USBPORT_Core_GetIoRequestFromObject @ 0x1C0008F10 (USBPORT_Core_GetIoRequestFromObject.c)
 *     USBPORT_QueuePowerWorker @ 0x1C0011C40 (USBPORT_QueuePowerWorker.c)
 */

void __fastcall USBPORT_PowerUpPhase1(PDEVICE_OBJECT DeviceObject, PIRP Irp)
{
  char *DeviceExtension; // rsi
  KIRQL v5; // al
  char *v6; // rcx
  __int64 v7; // r8
  KIRQL v8; // bl
  int v9; // eax
  __int64 *IoRequestFromObject; // rbx
  void *v11; // rdx
  __int64 v12; // rcx
  KIRQL v13; // bl

  DeviceExtension = (char *)DeviceObject->DeviceExtension;
  USBPORT_AssertSig((ULONG_PTR)DeviceExtension, *(_DWORD *)DeviceExtension, 0x4F444648u);
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)DeviceExtension + 689);
  v6 = DeviceExtension + 992;
  v7 = 2LL;
  v8 = v5;
  v9 = *((_DWORD *)DeviceExtension + 420);
  do
  {
    if ( *(_QWORD *)v6 )
      *(_BYTE *)(*(_QWORD *)v6 + 88LL) = 0;
    v6 += 8;
    --v7;
  }
  while ( v7 );
  if ( v9 == 4 )
  {
    USBPORT_SetHcFdoPowerState((__int64)DeviceObject, 0LL, 5, 5);
    KeReleaseSpinLock((PKSPIN_LOCK)DeviceExtension + 689, v8);
    USBPORT_DisarmHcForWake((__int64)DeviceObject);
    if ( (*((_DWORD *)DeviceExtension + 419) & 2) != 0 )
    {
      USBPORT_TurnUsbControllerOn((__int64)DeviceObject);
    }
    else
    {
      USBPORT_AssertSig((ULONG_PTR)DeviceObject->DeviceExtension, *(_DWORD *)DeviceObject->DeviceExtension, 0x4F444648u);
      v11 = DeviceObject->DeviceExtension;
      if ( *((_QWORD *)v11 + 5) )
      {
        v12 = *((_QWORD *)v11 + 5)
            + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v11 + 6) & *((_DWORD *)v11 + 8));
        *(_QWORD *)(v12 + 8) = 0LL;
        *(_QWORD *)(v12 + 16) = 0LL;
        *(_QWORD *)(v12 + 24) = 0LL;
        *(_DWORD *)v12 = 1414743378;
      }
      USBPORT_MpInterrupts((__int64)DeviceObject, 1);
      USBPORT_ResumeUsbController((__int64)DeviceObject);
    }
    if ( (USBPORT_QueuePowerWorker(DeviceObject, 0LL, 1) & 0xC0000000) == 0xC0000000 )
    {
      v13 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)DeviceExtension + 689);
      USBPORT_SetHcFdoPowerState((__int64)DeviceObject, (__int64)Irp, 12, 27);
      KeReleaseSpinLock((PKSPIN_LOCK)DeviceExtension + 689, v13);
      KeSetEvent((PRKEVENT)(DeviceExtension + 5480), 0, 0);
      KeSetEvent((PRKEVENT)(DeviceExtension + 5456), 0, 0);
    }
  }
  else
  {
    USBPORT_SetHcFdoPowerState((__int64)DeviceObject, 0LL, 7, 19);
    KeReleaseSpinLock((PKSPIN_LOCK)DeviceExtension + 689, v8);
  }
  if ( !*((_DWORD *)DeviceExtension + 441) )
  {
    IoRequestFromObject = USBPORT_Core_GetIoRequestFromObject((__int64)DeviceObject, (__int64)Irp);
    PoStartNextPowerIrp(Irp);
    IofCompleteRequest(Irp, 0);
    USBPORT_Core_FreeIoRequest(IoRequestFromObject);
  }
}
