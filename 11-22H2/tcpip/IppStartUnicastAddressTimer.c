/*
 * XREFs of IppStartUnicastAddressTimer @ 0x1C00938A8
 * Callers:
 *     IppHandleAddressLifetimeTimeout @ 0x1C0019DE8 (IppHandleAddressLifetimeTimeout.c)
 *     IppAddressSetTimeout @ 0x1C0077D70 (IppAddressSetTimeout.c)
 *     IppRestartDad @ 0x1C00936DC (IppRestartDad.c)
 *     IppProcessDadCompletion @ 0x1C00D1DB4 (IppProcessDadCompletion.c)
 * Callees:
 *     IppTimerUpdateNextExpirationTick @ 0x1C0015D8C (IppTimerUpdateNextExpirationTick.c)
 *     TtStartTimerEx @ 0x1C00AA3C0 (TtStartTimerEx.c)
 */

void __fastcall IppStartUnicastAddressTimer(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // ebx
  unsigned int started; // eax

  v4 = a3;
  started = TtStartTimerEx(*(_QWORD *)(a1 + 712), a2 + 112, a3, a4);
  if ( started )
    IppTimerUpdateNextExpirationTick(v4, started);
}
