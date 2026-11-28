/*
 * XREFs of IPsecPacketStateClone @ 0x1C007ED00
 * Callers:
 *     IppGroupFragments @ 0x1C01A0A78 (IppGroupFragments.c)
 * Callees:
 *     WfpReportErrorIPSec @ 0x1C017C444 (WfpReportErrorIPSec.c)
 *     IPSecIsPacketContextOutbound @ 0x1C0256704 (IPSecIsPacketContextOutbound.c)
 *     IPsecPacketStateCloneInbound @ 0x1C025A308 (IPsecPacketStateCloneInbound.c)
 *     IPsecPacketStateCloneOutbound @ 0x1C025A514 (IPsecPacketStateCloneOutbound.c)
 */

__int64 __fastcall IPsecPacketStateClone(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  _QWORD *v5; // rcx
  __int64 v6; // rcx
  __int64 v8; // rax

  v4 = 0LL;
  v5 = (_QWORD *)WfpNblInfoGet(a1);
  if ( !v5 || v5 == MmBadPointer )
    v6 = 0LL;
  else
    v6 = v5[3];
  if ( (*(_DWORD *)(a1 + 136) & 0x4000000) != 0 )
    *(_DWORD *)(a2 + 136) |= 0x4000000u;
  if ( (*(_DWORD *)(a1 + 136) & 0x8000000) != 0 )
    *(_DWORD *)(a2 + 136) |= 0x8000000u;
  if ( v6 )
  {
    if ( (unsigned int)IPSecIsPacketContextOutbound(v6) )
      v8 = IPsecPacketStateCloneOutbound(a1, a2);
    else
      v8 = IPsecPacketStateCloneInbound(a1, a2);
    v4 = v8;
    if ( v8 )
      WfpReportErrorIPSec(v8, "IPsecPacketStateClone", 3123LL);
  }
  return v4;
}
