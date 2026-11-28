/*
 * XREFs of IppStartUnicastAddressTimer @ 0x1C009BD04
 * Callers:
 *     IppHandleAddressLifetimeTimeout @ 0x1C0007878 (IppHandleAddressLifetimeTimeout.c)
 *     IppAddressSetTimeout @ 0x1C003DE88 (IppAddressSetTimeout.c)
 *     IppRestartDad @ 0x1C009BB74 (IppRestartDad.c)
 *     IppProcessDadCompletion @ 0x1C00C5EAC (IppProcessDadCompletion.c)
 * Callees:
 *     IppTimerUpdateNextExpirationTick @ 0x1C0068E40 (IppTimerUpdateNextExpirationTick.c)
 *     TtStartTimerEx @ 0x1C00692A8 (TtStartTimerEx.c)
 */

void __fastcall IppStartUnicastAddressTimer(__int64 a1, __int64 a2, unsigned int a3, int a4)
{
  unsigned int started; // eax

  started = TtStartTimerEx(*(_QWORD *)(a1 + 712), a2 + 112, a3, a4);
  if ( started )
    IppTimerUpdateNextExpirationTick(a3, started);
}
