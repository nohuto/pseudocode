/*
 * XREFs of USBPORTBUSIF_UsbdIsDeviceHighSpeed @ 0x1C002F280
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_AssertSig @ 0x1C0008B30 (USBPORT_AssertSig.c)
 */

bool __fastcall USBPORTBUSIF_UsbdIsDeviceHighSpeed(ULONG_PTR a1)
{
  __int64 v2; // rax

  USBPORT_AssertSig(a1, *(_DWORD *)a1, 0x43737542u);
  v2 = *(_QWORD *)(a1 + 64);
  return v2 && *(_DWORD *)(v2 + 128) == 2;
}
