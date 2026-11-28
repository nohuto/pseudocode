/*
 * XREFs of USBPORT_DispatchPnP @ 0x1C0008FB0
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_PdoPnP @ 0x1C0005228 (USBPORT_PdoPnP.c)
 *     USBPORT_FdoPnP @ 0x1C0008FF0 (USBPORT_FdoPnP.c)
 */

__int64 __fastcall USBPORT_DispatchPnP(__int64 a1, _IRP *a2)
{
  unsigned int v2; // r8d
  int v3; // r9d

  v2 = -1;
  v3 = **(_DWORD **)(a1 + 64);
  if ( v3 == 1329874504 )
  {
    return (unsigned int)USBPORT_FdoPnP((PVOID)a1, a2);
  }
  else
  {
    if ( v3 != 1329877074 )
      return v2;
    return (unsigned int)USBPORT_PdoPnP((PDEVICE_OBJECT)a1, (__int64)a2);
  }
}
