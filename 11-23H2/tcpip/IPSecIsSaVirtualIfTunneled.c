/*
 * XREFs of IPSecIsSaVirtualIfTunneled @ 0x1C0257466
 * Callers:
 *     IpSecTlPacketsInProcessing @ 0x1C001DA70 (IpSecTlPacketsInProcessing.c)
 *     IPSecInboundVerifyPacketOnDetunneling @ 0x1C01A26BC (IPSecInboundVerifyPacketOnDetunneling.c)
 *     IPsecReceiveSecureNbl @ 0x1C01A4F70 (IPsecReceiveSecureNbl.c)
 *     IPSecDoesReceivePacketNeedTunnelClassification @ 0x1C025F8F4 (IPSecDoesReceivePacketNeedTunnelClassification.c)
 *     IPSecInboundTunnelFilterCalloutClassifyCommon @ 0x1C02608FC (IPSecInboundTunnelFilterCalloutClassifyCommon.c)
 * Callees:
 *     IPSecIsSaSiteToSiteTunnelMode @ 0x1C00E170C (IPSecIsSaSiteToSiteTunnelMode.c)
 */

__int64 __fastcall IPSecIsSaVirtualIfTunneled(__int64 a1)
{
  unsigned int v1; // edx

  v1 = 0;
  if ( *(_QWORD *)(a1 + 336) )
    return (unsigned int)IPSecIsSaSiteToSiteTunnelMode(a1) == 0;
  return v1;
}
