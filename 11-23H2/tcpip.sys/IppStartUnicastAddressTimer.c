/*
 * XREFs of IppStartUnicastAddressTimer
 * Callers:
 *     IppAddressSetTimeout
 *     IppHandleAddressLifetimeTimeout
 *     IppProcessDadCompletion
 *     IppRestartDad
 * Callees:
 *     IppTimerUpdateNextExpirationTick
 *     TtStartTimerEx
 */

void __fastcall IppStartUnicastAddressTimer(__int64 a1, __int64 a2, unsigned int a3, int a4)
{
  unsigned int started; // eax

  started = TtStartTimerEx(*(_QWORD *)(a1 + 712), a2 + 112, a3, a4);
  if ( started )
  {
    IppTimerUpdateNextExpirationTick(a3, started);
  }
}
