/*
 * XREFs of IppStartDadAnnouncementTimer @ 0x1C00A3570
 * Callers:
 *     Ipv4pInterfaceSetTimeout @ 0x1C0077180 (Ipv4pInterfaceSetTimeout.c)
 *     Ipv6pInterfaceSetTimeout @ 0x1C00776C0 (Ipv6pInterfaceSetTimeout.c)
 *     IppAddressSetTimeout @ 0x1C0077D70 (IppAddressSetTimeout.c)
 * Callees:
 *     IppTimerUpdateNextExpirationTick @ 0x1C0015D8C (IppTimerUpdateNextExpirationTick.c)
 *     TtStartTimerEx @ 0x1C00AA3C0 (TtStartTimerEx.c)
 */

void __fastcall IppStartDadAnnouncementTimer(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // ebx
  unsigned int started; // eax

  v4 = a3;
  started = TtStartTimerEx(*(_QWORD *)(a1 + 720), a2 + 144, a3, a4);
  if ( started )
    IppTimerUpdateNextExpirationTick(v4, started);
}
