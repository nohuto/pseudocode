/*
 * XREFs of USBPORTBUSIF_ReleaseBusLock @ 0x1C0006AB0
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_AssertSig @ 0x1C0008B30 (USBPORT_AssertSig.c)
 */

LONG __fastcall USBPORTBUSIF_ReleaseBusLock(ULONG_PTR a1)
{
  ULONG_PTR v2; // rbx
  ULONG_PTR v3; // rbx

  USBPORT_AssertSig(a1);
  v2 = *(_QWORD *)(*(_QWORD *)(a1 + 48) + 64LL);
  USBPORT_AssertSig(v2);
  v3 = *(_QWORD *)(*(_QWORD *)(v2 + 16) + 64LL);
  USBPORT_AssertSig(v3);
  return KeReleaseSemaphore((PRKSEMAPHORE)(v3 + 1544), 16, 1, 0);
}
