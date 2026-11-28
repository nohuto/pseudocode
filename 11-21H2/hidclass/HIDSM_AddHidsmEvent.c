/*
 * XREFs of HIDSM_AddHidsmEvent @ 0x1C000F428
 * Callers:
 *     HidpIdleNotificationRequestComplete @ 0x1C000F350 (HidpIdleNotificationRequestComplete.c)
 *     HidpFdoRemoveDevice @ 0x1C0032D40 (HidpFdoRemoveDevice.c)
 *     HidpFdoStartDevice @ 0x1C0032F54 (HidpFdoStartDevice.c)
 *     HidpFdoPnp @ 0x1C0036320 (HidpFdoPnp.c)
 * Callees:
 *     HIDSM_AddEvent @ 0x1C000B3E0 (HIDSM_AddEvent.c)
 */

void __fastcall HIDSM_AddHidsmEvent(__int64 a1, int a2)
{
  HIDSM_AddEvent((char *)(a1 + 704), a2);
}
