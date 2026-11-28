/*
 * XREFs of USBPORT_DispatchSystemControl @ 0x1C002CD90
 * Callers:
 *     USBPORT_Dispatch @ 0x1C0002FE0 (USBPORT_Dispatch.c)
 * Callees:
 *     USBPORT_PassIrp @ 0x1C00048B8 (USBPORT_PassIrp.c)
 *     USBPORT_Core_FreeIoRequest @ 0x1C0007700 (USBPORT_Core_FreeIoRequest.c)
 *     USBPORT_Core_IoCompleteIrp @ 0x1C0008EA4 (USBPORT_Core_IoCompleteIrp.c)
 *     USBPORT_Core_GetIoRequestFromObject @ 0x1C0008F10 (USBPORT_Core_GetIoRequestFromObject.c)
 */

__int64 __fastcall USBPORT_DispatchSystemControl(_DEVICE_OBJECT *a1, PIRP Irp, _QWORD *P)
{
  __int64 v6; // rcx
  unsigned __int32 v7; // esi
  int v9; // [rsp+50h] [rbp+8h] BYREF

  v9 = 0;
  v7 = WmiSystemControl((PWMILIB_CONTEXT)((char *)a1->DeviceExtension + 5384), a1, Irp, (PSYSCTL_IRP_DISPOSITION)&v9);
  if ( v9 )
  {
    if ( v9 == 1 )
      USBPORT_Core_IoCompleteIrp(v6, Irp, (__int64)P, Irp->IoStatus.Status, Irp->IoStatus.Information);
    else
      return (unsigned __int32)USBPORT_PassIrp((__int64)a1, 0LL, 0LL, 1, 1, 1, Irp, P);
  }
  else
  {
    USBPORT_Core_GetIoRequestFromObject(P[2], (__int64)Irp);
    USBPORT_Core_FreeIoRequest(P);
  }
  return v7;
}
