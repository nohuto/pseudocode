/*
 * XREFs of USBPORT_HighResTimerCompletion @ 0x1C0018FD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LONG __fastcall USBPORT_HighResTimerCompletion(__int64 a1, struct _KEVENT *a2)
{
  return KeSetEvent(a2, 0, 0);
}
