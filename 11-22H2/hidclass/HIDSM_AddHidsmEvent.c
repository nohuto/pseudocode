/*
 * XREFs of HIDSM_AddHidsmEvent @ 0x1C000F3F8
 * Callers:
 *     HidpIdleNotificationRequestComplete @ 0x1C000F320 (HidpIdleNotificationRequestComplete.c)
 *     HidpFdoRemoveDevice @ 0x1C0032B00 (HidpFdoRemoveDevice.c)
 *     HidpFdoStartDevice @ 0x1C0032D18 (HidpFdoStartDevice.c)
 *     HidpFdoPnp @ 0x1C0035EC0 (HidpFdoPnp.c)
 * Callees:
 *     HIDSM_AddEvent @ 0x1C0005E50 (HIDSM_AddEvent.c)
 */

void __fastcall HIDSM_AddHidsmEvent(__int64 a1, int a2)
{
  HIDSM_AddEvent((char *)(a1 + 704), a2);
}
