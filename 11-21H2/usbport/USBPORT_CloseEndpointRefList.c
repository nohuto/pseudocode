/*
 * XREFs of USBPORT_CloseEndpointRefList @ 0x1C00126C0
 * Callers:
 *     USBPORT_OpenEndpoint @ 0x1C0012B54 (USBPORT_OpenEndpoint.c)
 *     USBPORT_CloseEndpoint @ 0x1C0013D78 (USBPORT_CloseEndpoint.c)
 * Callees:
 *     USBPORT_DereferenceEndpoint @ 0x1C00104FC (USBPORT_DereferenceEndpoint.c)
 */

NTSTATUS __fastcall USBPORT_CloseEndpointRefList(__int64 a1, __int64 a2)
{
  USBPORT_DereferenceEndpoint(a1, *(_QWORD *)(a2 + 560));
  return KeWaitForSingleObject((PVOID)(a2 + 528), Suspended, 0, 0, 0LL);
}
