/*
 * XREFs of IPSecSaSoftLifetimeLimitHit @ 0x1C025A2A4
 * Callers:
 *     IPSecDoLifeTimeRelatedPacketProcessing @ 0x1C0258D5C (IPSecDoLifeTimeRelatedPacketProcessing.c)
 * Callees:
 *     WPP_SF_ @ 0x1C013D97C (WPP_SF_.c)
 *     IPSecRekeySa @ 0x1C026B898 (IPSecRekeySa.c)
 */

__int64 __fastcall IPSecSaSoftLifetimeLimitHit(__int64 a1, __int64 a2)
{
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x18u, (__int64)&WPP_03b80721664a3460281cb6818f196f16_Traceguids);
  }
  return IPSecRekeySa(a1, a2);
}
