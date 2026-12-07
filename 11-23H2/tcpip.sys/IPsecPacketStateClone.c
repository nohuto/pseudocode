/*
 * XREFs of IPsecPacketStateClone
 * Callers:
 *     IppGroupFragments
 * Callees:
 *     IPSecIsPacketContextOutbound
 *     IPsecPacketStateCloneInbound
 *     IPsecPacketStateCloneOutbound
 *     WfpReportErrorIPSec
 */

__int64 __fastcall IPsecPacketStateClone(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  _QWORD *v5; // rcx
  _DWORD *v6; // rcx
  __int64 v8; // rax

  v4 = 0LL;
  v5 = (_QWORD *)WfpNblInfoGet(a1);
  if ( !v5 || v5 == MmBadPointer )
  {
    v6 = 0LL;
  }
  else
  {
    v6 = (_DWORD *)v5[3];
  }
  if ( (*(_DWORD *)(a1 + 136) & 0x4000000) != 0 )
  {
    *(_DWORD *)(a2 + 136) |= 0x4000000u;
  }
  if ( (*(_DWORD *)(a1 + 136) & 0x8000000) != 0 )
  {
    *(_DWORD *)(a2 + 136) |= 0x8000000u;
  }
  if ( v6 )
  {
    if ( (unsigned int)IPSecIsPacketContextOutbound(v6) )
    {
      v8 = IPsecPacketStateCloneOutbound(a1, a2);
    }
    else
    {
      v8 = IPsecPacketStateCloneInbound(a1, a2);
    }
    v4 = v8;
    if ( v8 )
    {
      WfpReportErrorIPSec(v8, "IPsecPacketStateClone", 3125LL);
    }
  }
  return v4;
}
