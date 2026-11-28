/*
 * XREFs of WfpAleIpsecForceInboundReauth @ 0x1C0163FF8
 * Callers:
 *     IPSecSetAleIPSecInboundSecurityState @ 0x1C01A7808 (IPSecSetAleIPSecInboundSecurityState.c)
 *     IPSecValidatePeerIdentitityOnInboundTransportModePacket @ 0x1C0262D70 (IPSecValidatePeerIdentitityOnInboundTransportModePacket.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WfpAleIpsecForceInboundReauth(__int64 a1, __int64 a2, char a3, char a4)
{
  __int64 result; // rax

  if ( a3 )
  {
    _InterlockedAnd((volatile signed __int32 *)(a1 + 48), 0xFFEFFFFF);
    *(_BYTE *)(a1 + 616) = 0;
  }
  --*(_DWORD *)(a1 + 408);
  if ( (*(_BYTE *)(a1 + 328) & 1) != 0 )
    *(_DWORD *)(a1 + 336) = *(_DWORD *)(a1 + 408);
  if ( a4 )
  {
    result = *(unsigned int *)(a1 + 280);
    if ( (result & 1) != 0 )
      _InterlockedOr((volatile signed __int32 *)(a1 + 48), 0x40000000u);
  }
  *(_DWORD *)(a2 + 4) |= 0x400000u;
  return result;
}
