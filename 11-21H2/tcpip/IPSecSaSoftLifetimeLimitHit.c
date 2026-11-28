/*
 * XREFs of IPSecSaSoftLifetimeLimitHit @ 0x1C024EC5C
 * Callers:
 *     IPSecDoLifeTimeRelatedPacketProcessing @ 0x1C024D794 (IPSecDoLifeTimeRelatedPacketProcessing.c)
 * Callees:
 *     WPP_SF_ @ 0x1C0129068 (WPP_SF_.c)
 *     IPSecRekeySa @ 0x1C0260678 (IPSecRekeySa.c)
 */

__int64 __fastcall IPSecSaSoftLifetimeLimitHit(__int64 a1, __int64 a2)
{
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x17u, (__int64)&WPP_1364280f66a73e68df193c6f13dc49c3_Traceguids);
  }
  return IPSecRekeySa(a1, a2);
}
