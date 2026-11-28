/*
 * XREFs of IppTimerTrackAndUpdateNextExpirationTick @ 0x1C0080FF8
 * Callers:
 *     Ipv6pInterfaceSetGetNextExpirationTick @ 0x1C00807A0 (Ipv6pInterfaceSetGetNextExpirationTick.c)
 * Callees:
 *     RtlUpdateNextExpirationTick @ 0x1C003BF60 (RtlUpdateNextExpirationTick.c)
 */

char __fastcall IppTimerTrackAndUpdateNextExpirationTick(__int64 a1, char a2, _DWORD *a3, int a4)
{
  int v5; // eax
  _DWORD *v6; // r8
  _DWORD *v7; // r10
  int v8; // r11d

  LOBYTE(v5) = RtlUpdateNextExpirationTick(a3, a4);
  if ( (_BYTE)v5 )
    *v7 = 0;
  if ( *v6 == v8 )
  {
    v5 = 1 << a2;
    *v7 |= 1 << a2;
  }
  return v5;
}
