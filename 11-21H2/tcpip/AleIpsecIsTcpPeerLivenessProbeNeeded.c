/*
 * XREFs of AleIpsecIsTcpPeerLivenessProbeNeeded @ 0x1C0162000
 * Callers:
 *     IPSecInitiateTransportKeying @ 0x1C0194978 (IPSecInitiateTransportKeying.c)
 *     IPSecDoCommonPerPacketInitOutboundProcessing @ 0x1C024D368 (IPSecDoCommonPerPacketInitOutboundProcessing.c)
 * Callees:
 *     <none>
 */

bool __fastcall AleIpsecIsTcpPeerLivenessProbeNeeded(_DWORD *a1, int a2)
{
  int v3; // eax
  int v4; // ecx

  if ( (a1[13] & 0x20000) == 0 )
    return 0;
  v3 = a1[12];
  v4 = a1[116];
  if ( (v3 & 0x20) != 0 )
  {
    if ( a2 )
      return v4 == 2;
    else
      return v4 == 3;
  }
  else if ( a2 )
  {
    return v4 == 0;
  }
  else
  {
    return v4 == 1;
  }
}
