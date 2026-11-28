/*
 * XREFs of USBPORT_SystemPowerS0IrpCompletion @ 0x1C000190C
 * Callers:
 *     USBPORT_FdoSystemPowerIrpCompletion @ 0x1C00018B0 (USBPORT_FdoSystemPowerIrpCompletion.c)
 * Callees:
 *     USBPORT_SetHcFdoPowerState @ 0x1C00044A4 (USBPORT_SetHcFdoPowerState.c)
 *     USBPORT_Core_FreeIoRequest @ 0x1C0007700 (USBPORT_Core_FreeIoRequest.c)
 *     USBPORT_AssertSig @ 0x1C0008B30 (USBPORT_AssertSig.c)
 *     USBPORT_Core_GetIoRequestFromObject @ 0x1C0008F10 (USBPORT_Core_GetIoRequestFromObject.c)
 */

__int64 __fastcall USBPORT_SystemPowerS0IrpCompletion(PDEVICE_OBJECT DeviceObject, PIRP Irp)
{
  KSPIN_LOCK *DeviceExtension; // rsi
  _IO_STACK_LOCATION *CurrentStackLocation; // rbx
  void *v6; // rdx
  __int64 LowPart; // r8
  __int64 v8; // rcx
  KIRQL v9; // al
  __int64 v10; // r8
  KIRQL v11; // r14
  void *v12; // rcx
  __int64 v13; // rdx
  unsigned __int32 v14; // r14d
  void *IoRequestFromObject; // rbx

  DeviceExtension = (KSPIN_LOCK *)DeviceObject->DeviceExtension;
  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  USBPORT_AssertSig((ULONG_PTR)DeviceExtension);
  v6 = DeviceObject->DeviceExtension;
  LowPart = (int)CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
  if ( *((_QWORD *)v6 + 5) )
  {
    v8 = *((_QWORD *)v6 + 5)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v6 + 6) & *((_DWORD *)v6 + 8));
    *(_QWORD *)(v8 + 8) = 0LL;
    *(_DWORD *)v8 = 1131443026;
    *(_QWORD *)(v8 + 16) = DeviceObject;
    *(_QWORD *)(v8 + 24) = LowPart;
  }
  v9 = KeAcquireSpinLockRaiseToDpc(DeviceExtension + 689);
  v10 = *((unsigned int *)DeviceExtension + 420);
  v11 = v9;
  if ( (_DWORD)v10 != 2 || *((_DWORD *)DeviceExtension + 110) == 1 )
  {
    USBPORT_SetHcFdoPowerState(DeviceObject, Irp, v10, 2LL);
    KeReleaseSpinLock(DeviceExtension + 689, v11);
  }
  else
  {
    v12 = DeviceObject->DeviceExtension;
    if ( *((_QWORD *)v12 + 5) )
    {
      v13 = *((_QWORD *)v12 + 5)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v12 + 6) & *((_DWORD *)v12 + 8));
      *(_DWORD *)v13 = 809791826;
      *(_QWORD *)(v13 + 8) = DeviceObject;
      *(_QWORD *)(v13 + 16) = *((int *)DeviceExtension + 110);
      *(_QWORD *)(v13 + 24) = 1LL;
    }
    USBPORT_SetHcFdoPowerState(DeviceObject, Irp, 3LL, 2LL);
    KeReleaseSpinLock(DeviceExtension + 689, v11);
    v14 = PoRequestPowerIrp(DeviceObject, 2u, (POWER_STATE)1, USBPORT_PoRequestCompletionD0, Irp, 0LL);
    if ( v14 != 259 )
      goto LABEL_12;
    if ( !*((_DWORD *)DeviceExtension + 441) )
      return 3221225494LL;
  }
  v14 = 0;
LABEL_12:
  IoRequestFromObject = (void *)USBPORT_Core_GetIoRequestFromObject(DeviceObject, Irp);
  PoStartNextPowerIrp(Irp);
  USBPORT_Core_FreeIoRequest(IoRequestFromObject);
  return v14;
}
