/*
 * XREFs of USBPORT_iSetGlobalEndpointState @ 0x1C0011780
 * Callers:
 *     USBPORT_Core_iCompleteTransfer @ 0x1C00046D8 (USBPORT_Core_iCompleteTransfer.c)
 *     USBPORT_iSetGlobalEndpointStateTx @ 0x1C000C3D0 (USBPORT_iSetGlobalEndpointStateTx.c)
 *     USBPORT_Core_iCancelPriorityTransfer @ 0x1C000EFE0 (USBPORT_Core_iCancelPriorityTransfer.c)
 *     USBPORTSVC_CompleteTransfer @ 0x1C0017450 (USBPORTSVC_CompleteTransfer.c)
 * Callees:
 *     USBPORT_iSetGlobalEndpointStateTx @ 0x1C000C3D0 (USBPORT_iSetGlobalEndpointStateTx.c)
 */

__int64 __fastcall USBPORT_iSetGlobalEndpointState(__int64 a1, ULONG_PTR a2, unsigned int a3)
{
  return USBPORT_iSetGlobalEndpointStateTx(a1, a2, a3, 0LL, 0LL, 0LL);
}
