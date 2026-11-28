/*
 * XREFs of IPsecPacketStateClone @ 0x1C0083520
 * Callers:
 *     IppGroupFragments @ 0x1C0193938 (IppGroupFragments.c)
 * Callees:
 *     WfpReportErrorIPSec @ 0x1C016EC18 (WfpReportErrorIPSec.c)
 *     IPsecPacketStateCloneInbound @ 0x1C024FC78 (IPsecPacketStateCloneInbound.c)
 *     IPsecPacketStateCloneOutbound @ 0x1C024FE80 (IPsecPacketStateCloneOutbound.c)
 *     IPSecIsPacketContextOutbound @ 0x1C025E390 (IPSecIsPacketContextOutbound.c)
 */

__int64 __fastcall IPsecPacketStateClone(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  _QWORD *v5; // rcx
  __int64 v6; // rcx
  int v7; // eax

  v4 = 0LL;
  v5 = (_QWORD *)WfpNblInfoGet(a1);
  if ( !v5 || v5 == MmBadPointer )
    v6 = 0LL;
  else
    v6 = v5[3];
  v7 = *(_DWORD *)(a1 + 136);
  if ( (v7 & 0x4000000) != 0 )
  {
    *(_DWORD *)(a2 + 136) |= 0x4000000u;
    v7 = *(_DWORD *)(a1 + 136);
  }
  if ( (v7 & 0x8000000) != 0 )
    *(_DWORD *)(a2 + 136) |= 0x8000000u;
  if ( v6 )
  {
    if ( (unsigned int)IPSecIsPacketContextOutbound(v6) )
    {
      v4 = IPsecPacketStateCloneOutbound(a1, a2);
      if ( !v4 )
        return v4;
    }
    else
    {
      v4 = IPsecPacketStateCloneInbound(a1, a2);
    }
    if ( v4 )
      WfpReportErrorIPSec(v4, "IPsecPacketStateClone");
  }
  return v4;
}
