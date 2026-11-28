/*
 * XREFs of USBPORT_FreeIrpWorkItem @ 0x1C004146C
 * Callers:
 *     USBPORT_ProcessIrpWorkItem @ 0x1C0041680 (USBPORT_ProcessIrpWorkItem.c)
 * Callees:
 *     <none>
 */

void __fastcall USBPORT_FreeIrpWorkItem(PIO_WORKITEM *P)
{
  PIO_WORKITEM v1; // rbx

  v1 = *P;
  IoUninitializeWorkItem(*P);
  ExFreePoolWithTag(v1, 0x70627375u);
  ExFreePoolWithTag(P, 0x70627375u);
}
