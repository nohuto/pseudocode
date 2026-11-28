/*
 * XREFs of Ipv4AddressType @ 0x1C0044130
 * Callers:
 *     IppEvaluateSortInformationEx @ 0x1C0041664 (IppEvaluateSortInformationEx.c)
 *     Ipv6AddressType @ 0x1C0044040 (Ipv6AddressType.c)
 *     FlpValidateNetBufferListChain @ 0x1C006DA30 (FlpValidateNetBufferListChain.c)
 *     RscLibExIsNBLFitForCoalescing @ 0x1C007B160 (RscLibExIsNBLFitForCoalescing.c)
 *     Ipv6pValidateNetBuffer @ 0x1C0080780 (Ipv6pValidateNetBuffer.c)
 *     IppValidateGlobalRwParameters @ 0x1C00B5D40 (IppValidateGlobalRwParameters.c)
 *     IppInspectQueryRealNextHopInterfaceInternal @ 0x1C00CFB70 (IppInspectQueryRealNextHopInterfaceInternal.c)
 *     WfpAleHandleSendCompletion @ 0x1C015BE8C (WfpAleHandleSendCompletion.c)
 *     WfpAlepAuthorizeSendSecureCompletion @ 0x1C015D550 (WfpAlepAuthorizeSendSecureCompletion.c)
 *     IppIndicateArpPacketsToIpsServiceChain @ 0x1C0187E80 (IppIndicateArpPacketsToIpsServiceChain.c)
 *     Ipv4pHandleRedirect @ 0x1C01A1F68 (Ipv4pHandleRedirect.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1C01A42C0 (Ipv4pReceiveRoutingHeader.c)
 *     IN6_SET_ISATAP_IDENTIFIER @ 0x1C01B7270 (IN6_SET_ISATAP_IDENTIFIER.c)
 * Callees:
 *     <none>
 */

NL_ADDRESS_TYPE __stdcall Ipv4AddressType(const UCHAR *Address)
{
  int v1; // eax
  int v2; // ecx

  v1 = *(_DWORD *)Address;
  v2 = *(_DWORD *)Address & 0xF0;
  if ( v2 == 224 )
    return 3;
  if ( v1 == -1 )
    return 4;
  if ( !v1 )
    return 0;
  if ( (_BYTE)v1 != 0 && v2 != 240 )
    return 1;
  return 5;
}
