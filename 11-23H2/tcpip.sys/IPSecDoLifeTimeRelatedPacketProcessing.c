/*
 * XREFs of IPSecDoLifeTimeRelatedPacketProcessing
 * Callers:
 *     IPSecDoCommonPerPacketInitInboundProcessing
 *     IPSecDoCommonPerPacketInitOutboundProcessing
 * Callees:
 *     IPSecCheckLifetime
 *     IPSecHandlePossibleUdpIdle
 *     IPSecSaHardLifetimeLimitHit
 *     IPSecSaSoftLifetimeLimitHit
 *     WPP_SF_
 *     WPP_SF_q
 */

__int64 __fastcall IPSecDoLifeTimeRelatedPacketProcessing(__int64 a1, const GUID *a2, __int64 a3)
{
  __int64 v4; // rdi
  unsigned int v7; // edi
  int v8; // eax

  v4 = a1 + 408;
  if ( !(unsigned int)IPSecCheckLifetime(a1 + 408, (unsigned __int64 *)(a1 + 128)) )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 4u
      && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
    {
      WPP_SF_q(WPP_GLOBAL_Control->Logger, 0x16u, (__int64)&WPP_03b80721664a3460281cb6818f196f16_Traceguids, a1);
    }
    IPSecSaSoftLifetimeLimitHit(a1, a2);
  }
  v7 = IPSecCheckLifetime(v4, (unsigned __int64 *)(a1 + 152));
  if ( !v7 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 2u
      && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
    {
      WPP_SF_(WPP_GLOBAL_Control->Logger, 0xFu, (__int64)&WPP_0fdae07fc5a33a6b3919493c6b65de19_Traceguids);
    }
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 4u
      && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
    {
      WPP_SF_q(WPP_GLOBAL_Control->Logger, 0x17u, (__int64)&WPP_03b80721664a3460281cb6818f196f16_Traceguids, a1);
    }
    IPSecSaHardLifetimeLimitHit(a1);
  }
  v8 = *(_DWORD *)(a1 + 504);
  if ( (v8 & 2) == 0 && (v8 & 0x100) == 0 )
  {
    IPSecHandlePossibleUdpIdle(a1, a2, a3);
  }
  return v7;
}
