/*
 * XREFs of IPSecDoLifeTimeRelatedPacketProcessing @ 0x1C0258D5C
 * Callers:
 *     IPSecDoCommonPerPacketInitInboundProcessing @ 0x1C0258564 (IPSecDoCommonPerPacketInitInboundProcessing.c)
 *     IPSecDoCommonPerPacketInitOutboundProcessing @ 0x1C025891C (IPSecDoCommonPerPacketInitOutboundProcessing.c)
 * Callees:
 *     WPP_SF_ @ 0x1C013D97C (WPP_SF_.c)
 *     WPP_SF_q @ 0x1C0141C98 (WPP_SF_q.c)
 *     IPSecCheckLifetime @ 0x1C0257368 (IPSecCheckLifetime.c)
 *     IPSecHandlePossibleUdpIdle @ 0x1C025932C (IPSecHandlePossibleUdpIdle.c)
 *     IPSecSaSoftLifetimeLimitHit @ 0x1C025A2A4 (IPSecSaSoftLifetimeLimitHit.c)
 *     IPSecSaHardLifetimeLimitHit @ 0x1C025E00C (IPSecSaHardLifetimeLimitHit.c)
 */

__int64 __fastcall IPSecDoLifeTimeRelatedPacketProcessing(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdi
  unsigned int v7; // edi
  int v8; // eax

  v4 = a1 + 408;
  if ( !(unsigned int)IPSecCheckLifetime(a1 + 408, (unsigned __int64 *)(a1 + 128)) )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_q(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x16u,
        (__int64)&WPP_03b80721664a3460281cb6818f196f16_Traceguids,
        a1);
    }
    IPSecSaSoftLifetimeLimitHit(a1, a2);
  }
  v7 = IPSecCheckLifetime(v4, (unsigned __int64 *)(a1 + 152));
  if ( !v7 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xFu, (__int64)&WPP_0fdae07fc5a33a6b3919493c6b65de19_Traceguids);
    }
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_q(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x17u,
        (__int64)&WPP_03b80721664a3460281cb6818f196f16_Traceguids,
        a1);
    }
    IPSecSaHardLifetimeLimitHit(a1);
  }
  v8 = *(_DWORD *)(a1 + 504);
  if ( (v8 & 2) == 0 && (v8 & 0x100) == 0 )
    IPSecHandlePossibleUdpIdle(a1, a2, a3);
  return v7;
}
