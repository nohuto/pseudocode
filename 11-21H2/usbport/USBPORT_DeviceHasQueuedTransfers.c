/*
 * XREFs of USBPORT_DeviceHasQueuedTransfers @ 0x1C00067DC
 * Callers:
 *     USBPORT_AbortAllTransfers @ 0x1C0004C64 (USBPORT_AbortAllTransfers.c)
 * Callees:
 *     USBPORT_EndpointFromHandle @ 0x1C00076C8 (USBPORT_EndpointFromHandle.c)
 *     USBPORT_AssertSig @ 0x1C0008B30 (USBPORT_AssertSig.c)
 *     USBPORT_Core_GetEndpointTransferCount @ 0x1C0010060 (USBPORT_Core_GetEndpointTransferCount.c)
 */

char __fastcall USBPORT_DeviceHasQueuedTransfers(__int64 a1, ULONG_PTR a2)
{
  char v4; // si
  _QWORD *v5; // rdi
  ULONG_PTR v6; // rcx
  __int64 v7; // rax

  v4 = 0;
  USBPORT_AssertSig(*(_QWORD *)(a1 + 64));
  USBPORT_AssertSig(a2);
  v5 = *(_QWORD **)(a2 + 176);
  while ( v5 != (_QWORD *)(a2 + 176) )
  {
    USBPORT_AssertSig((ULONG_PTR)(v5 - 4));
    v6 = *(v5 - 1);
    v5 = (_QWORD *)*v5;
    if ( v6 != 235802126 )
    {
      v7 = USBPORT_EndpointFromHandle(v6);
      if ( (unsigned int)USBPORT_Core_GetEndpointTransferCount(a1, v7) )
        return 1;
    }
  }
  return v4;
}
