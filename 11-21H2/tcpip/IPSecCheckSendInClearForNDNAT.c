/*
 * XREFs of IPSecCheckSendInClearForNDNAT @ 0x1C024CD3C
 * Callers:
 *     IPSecProcessSendOnEndpointAndSas @ 0x1C024EA70 (IPSecProcessSendOnEndpointAndSas.c)
 *     IPsecTunnelIsInnerPktIPsecRelated @ 0x1C0257D70 (IPsecTunnelIsInnerPktIPsecRelated.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IPSecCheckSendInClearForNDNAT(__int64 a1, int a2, __int64 a3)
{
  BOOL v3; // r9d
  int v4; // r10d
  int v5; // edx
  int v6; // r8d
  BOOL v7; // eax

  v3 = 0;
  if ( a2
    && a3
    && (*(_DWORD *)(a3 + 200) & 1) == 0
    && *(_DWORD *)(a1 + 120) == 4
    && (*(_WORD *)(a1 + 1030) || *(_WORD *)(a1 + 1028)) )
  {
    v4 = *(_DWORD *)(a3 + 48);
    v5 = *(_DWORD *)(a1 + 504);
    v6 = v4 & 0x100000;
    v7 = (v4 & 0x100000) == 0;
    if ( (v5 & 0x400) != 0 )
    {
      if ( v6 && (v5 & 0x2000) != 0 && (v4 & 0x400000) == 0 )
        return 1;
    }
    else
    {
      v3 = v6 == 0;
      if ( (v5 & 0x2000) != 0 )
      {
        if ( (v4 & 0x400000) == 0 )
          return 1;
        return v7;
      }
    }
  }
  return v3;
}
