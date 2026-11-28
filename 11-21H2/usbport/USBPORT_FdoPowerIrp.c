/*
 * XREFs of USBPORT_FdoPowerIrp @ 0x1C0003FDC
 * Callers:
 *     USBPORT_Dispatch @ 0x1C0002FE0 (USBPORT_Dispatch.c)
 * Callees:
 *     USBPORT_FdoDevicePowerState @ 0x1C0002CAC (USBPORT_FdoDevicePowerState.c)
 *     USBPORT_FdoSystemPowerState @ 0x1C0004280 (USBPORT_FdoSystemPowerState.c)
 *     USBPORT_Core_FreeIoRequest @ 0x1C0007700 (USBPORT_Core_FreeIoRequest.c)
 *     USBPORT_Core_GetIoRequestFromObject @ 0x1C0008F10 (USBPORT_Core_GetIoRequestFromObject.c)
 *     USBPORT_ProcessHcWakeIrp @ 0x1C00366C8 (USBPORT_ProcessHcWakeIrp.c)
 */

__int64 __fastcall USBPORT_FdoPowerIrp(__int64 a1, PIRP Irp, PVOID P)
{
  ULONG_PTR v3; // rdi
  _IO_STACK_LOCATION *CurrentStackLocation; // r11
  ULONG_PTR v8; // r8
  __int64 v9; // rcx
  __int64 v10; // rcx
  unsigned __int32 v12; // ebx
  __int64 v14; // r8
  __int64 v15; // rcx

  v3 = *(_QWORD *)(a1 + 64);
  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  v8 = v3;
  if ( *(_DWORD *)v3 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v3, 0x4F444648uLL, 0LL);
  if ( *(_QWORD *)(v3 + 40) )
  {
    v9 = *(_QWORD *)(v3 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v3 + 24)) & *(_DWORD *)(v3 + 32));
    *(_DWORD *)v9 = 2003783782;
    *(_QWORD *)(v9 + 8) = CurrentStackLocation->MinorFunction;
    *(_QWORD *)(v9 + 16) = a1;
    *(_QWORD *)(v9 + 24) = *(int *)(v3 + 440);
    v8 = *(_QWORD *)(a1 + 64);
  }
  if ( *(_QWORD *)(v8 + 40) )
  {
    v10 = *(_QWORD *)(v8 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v8 + 24)) & *(_DWORD *)(v8 + 32));
    *(_DWORD *)v10 = 2003791974;
    *(_QWORD *)(v10 + 8) = CurrentStackLocation->Parameters.Create.SecurityContext;
    *(_QWORD *)(v10 + 16) = CurrentStackLocation->Parameters.QueryDirectory.FileName;
    *(_QWORD *)(v10 + 24) = CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart;
  }
  switch ( CurrentStackLocation->MinorFunction )
  {
    case 0u:
      return (unsigned __int32)USBPORT_ProcessHcWakeIrp(a1, Irp, P, 0xFFFFFFFFLL);
    case 2u:
      if ( CurrentStackLocation->Parameters.Create.Options )
        return (unsigned __int32)USBPORT_FdoDevicePowerState(a1, Irp);
      else
        return (unsigned __int32)USBPORT_FdoSystemPowerState(a1, Irp);
    case 3u:
      Irp->IoStatus.Status = 0;
      v14 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v14 + 40) )
      {
        v15 = *(_QWORD *)(v14 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v14 + 24)) & *(_DWORD *)(v14 + 32));
        *(_DWORD *)v15 = 1145466961;
        *(_QWORD *)(v15 + 8) = 0LL;
        *(_QWORD *)(v15 + 16) = 0LL;
        *(_QWORD *)(v15 + 24) = 0LL;
      }
      USBPORT_Core_GetIoRequestFromObject(a1, Irp);
      PoStartNextPowerIrp(Irp);
      break;
    default:
      USBPORT_Core_GetIoRequestFromObject(a1, Irp);
      break;
  }
  ++Irp->CurrentLocation;
  ++Irp->Tail.Overlay.CurrentStackLocation;
  v12 = PoCallDriver(*(PDEVICE_OBJECT *)(v3 + 1032), Irp);
  USBPORT_Core_FreeIoRequest(P);
  return v12;
}
