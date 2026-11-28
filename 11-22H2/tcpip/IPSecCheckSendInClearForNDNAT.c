/*
 * XREFs of IPSecCheckSendInClearForNDNAT @ 0x1C025736C
 * Callers:
 *     IPSecProcessSendOnEndpointAndSas @ 0x1C02590B0 (IPSecProcessSendOnEndpointAndSas.c)
 *     IPsecTunnelIsInnerPktIPsecRelated @ 0x1C0262334 (IPsecTunnelIsInnerPktIPsecRelated.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IPSecCheckSendInClearForNDNAT(__int64 a1, int a2, __int64 a3)
{
  BOOL v3; // r9d
  int v4; // eax
  int v5; // r10d
  int v6; // edx
  int v7; // r8d
  BOOL v8; // eax

  v3 = 0;
  if ( a2 && a3 && (*(_DWORD *)(a3 + 200) & 1) == 0 && *(_DWORD *)(a1 + 120) == 4 )
  {
    if ( *(_WORD *)(a1 + 1078) || (v4 = 0, *(_WORD *)(a1 + 1076)) )
      v4 = 1;
    if ( v4 )
    {
      v5 = *(_DWORD *)(a3 + 48);
      v6 = *(_DWORD *)(a1 + 504);
      v7 = v5 & 0x100000;
      v8 = (v5 & 0x100000) == 0;
      if ( (v6 & 0x400) != 0 )
      {
        if ( v7 && (v6 & 0x2000) != 0 && (v5 & 0x400000) == 0 )
          return 1;
      }
      else
      {
        v3 = v7 == 0;
        if ( (v6 & 0x2000) != 0 )
        {
          if ( (v5 & 0x400000) == 0 )
            return 1;
          return v8;
        }
      }
    }
  }
  return v3;
}
