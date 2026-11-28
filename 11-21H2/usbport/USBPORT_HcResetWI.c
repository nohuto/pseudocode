/*
 * XREFs of USBPORT_HcResetWI @ 0x1C0029070
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_AssertSig @ 0x1C0008B30 (USBPORT_AssertSig.c)
 *     USBPORT_HcReset @ 0x1C0028E14 (USBPORT_HcReset.c)
 */

void __fastcall USBPORT_HcResetWI(_QWORD *IoObject, __int64 *Context, PIO_WORKITEM IoWorkItem)
{
  ULONG_PTR v3; // rbx

  v3 = IoObject[8];
  USBPORT_AssertSig(v3, *(_DWORD *)v3, 0x4F444648u);
  _InterlockedExchange((volatile __int32 *)(v3 + 5016), 0);
  USBPORT_HcReset((__int64)IoObject, Context, 1);
}
